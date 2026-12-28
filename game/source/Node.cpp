// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Node.cpp - the name is ours, the exe does not give the original one away.
// The base class of all objects with a handle (class Node): how they get their handles and how they are made from a file.
// The functions are at 0x0046d8a0-0x0046e4e0.
#include "Node.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "NodePool.h"
#include "Requests.h"
#include "Stream.h"

ClassData* Node::s_class;
NodePool*  g_nodePools[kNumNodePools];
extern void* g_nodeHeap;                                               // 0x01268cf4

// FUNCTION: 0046d8a0 ?Load@Node@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Node::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// Destroys the object with its virtual deleting destructor, unless it is null.
// FUNCTION: 0046d8c0 ?Release@Node@@UAEXXZ
void Node::Release() { delete this; }

// Gives a new object its handle and enters it into the table. The name is ours.
static __forceinline void Enter(Node* node, HandlePool number)
{
    NodePool* pool = g_nodePools[number];
    NodePoolGuard guard(&pool->m_lock);
    HandleEntry* place = pool->m_firstFree;
    int index = place - pool->m_entries;
    HandleEntry* next = (HandleEntry*)place->GetObject();
    pool->m_firstFree = next;
    if (!next)
        pool->m_lastFree = 0;
    unsigned short serial = pool->m_nextSerial;
    HandleEntry entry;
    entry.SetHandle(node->GetNodeHandle().Set(serial, number, (unsigned short)index));
    entry.SetObject(node);
    *place = entry;
    if (++serial >= NodeHandle::kLastSerial)
        serial = 1;
    pool->m_nextSerial = serial;
}

// Takes a free slot from a handle pool under its lock, gives the object its handle and stores both in the slot.
// FUNCTION: 0046da50 ?EnterNode@@YAXPAVNode@@W4HandlePool@@@Z
void EnterNode(Node* node, HandlePool number)
{
    Enter(node, number);
}

// Returns a handle slot to its pool under the lock: clears it, links it to the end of the free list and marks the handle as free.
// FUNCTION: 0046db40 ?LeaveNode@@YAXPAVNode@@@Z
void LeaveNode(Node* node)
{
    NodeHandle& handle = node->GetNodeHandle();
    int number;
    unsigned short index;
    handle.GetPlace(&number, &index);
    NodePool* pool = g_nodePools[number];
    HandleEntry* place = &pool->m_entries[index];
    NodePoolGuard guard(&pool->m_lock);
    unsigned __int64 empty = 0;
    place->m_shared = empty;
    if (pool->m_mode == NodePool::kModeFree)
    {
        HandleEntry* last = pool->m_lastFree;
        if (last)
            last->SetObject(place);
        else
            pool->m_firstFree = place;
        pool->m_lastFree = place;
    }
    handle.Set(NodeHandle::kNoSerial, number, index);
}

// Left out: 0x0046dc70, operator new with only the pool. It is EnterNode for new memory and differs in the order of two operands.

// Gets memory for an object and enters it under a given number in its handle pool.
// FUNCTION: 0046dda0 ??2@YAPAXIUHandleIndex@@@Z
void* operator new(unsigned int size, HandleIndex index)
{
    Node* node = (Node*)Mem_AllocWithTlsHeap(size, g_nodeHeap);
    if (node == 0)
        throw std::bad_alloc();
    int number;
    unsigned short placeInPool;
    index.GetPlace(&number, &placeInPool);
    NodePool* pool = g_nodePools[number];
    HandleEntry* place = &pool->m_entries[placeInPool];
    NodePoolGuard guard(&pool->m_lock);
    unsigned short serial = pool->m_nextSerial;
    HandleEntry entry;
    entry.Set(node, node->GetNodeHandle().Set(serial, number, placeInPool));
    *place = entry;
    if (++serial >= NodeHandle::kLastSerial)
        serial = 1;
    pool->m_nextSerial = serial;
    return node;
}

// Frees the place of an object in its handle pool.
// FUNCTION: 0046dee0 ??1Node@@UAE@XZ
Node::~Node()
{
    NodeHandle handle = m_handle;
    if (handle.GetSerial() > NodeHandle::kLastSerial)
        return;
    int number;
    unsigned short index;
    handle.GetPlace(&number, &index);
    NodePool* pool = g_nodePools[number];
    HandleEntry* place = &pool->m_entries[index];
    pool->m_lock.Enter();
    unsigned __int64 empty = 0;
    place->m_shared = empty;
    if (pool->m_mode == NodePool::kModeFree)
    {
        HandleEntry* last = pool->m_lastFree;
        if (last)
            last->SetObject(place);
        else
            pool->m_firstFree = place;
        pool->m_lastFree = place;
    }
    pool->m_lock.Leave();
}

// Asks the stream for an object by a key made from the given number plus 8, and writes a zero of 4 bytes to it: the version number in
// front of the data of a class.
// FUNCTION: 0046df80 ?Save@Node@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Node::Save(IO::Stream* stream, ErrorList* errors)
{
    int length = 0;
    IO::Write(IO::Write(stream, m_class->GetId()), length);
}

// Reads an object from a stream: finds its class by number, checks the version and creates it.
// FUNCTION: 0046dfc0 ?CreateFromStream@@YAPAXPAVStream@IO@@PAVErrorList@@W4HandlePool@@PBVClassData@@@Z
void* CreateFromStream(IO::Stream* stream, ErrorList* errors, HandlePool pool, const ClassData* classData)
{
    ClassKey key;
    stream->ReadBytes(&key, sizeof(key));
    NodeClassData* found = (NodeClassData*)classData->Find(key);
    unsigned value = key.GetValue();
    if (!found)
    {
        if (value)
            AddError(errors, L"Cannot find class %d:%d (version=%d), should be derived from %s", (value >> 12) & 0xff,
                     value & 0xfff, value >> 20, classData->GetName().GetText());
    }
    else
    {
        unsigned version = value >> 20;
        unsigned newestVersion = found->GetId() >> 20;
        if (version > newestVersion)
        {
            AddError(errors, L"Class %s cannot read version %d, must be <= %d)!", found->GetName().GetText(), version,
                     newestVersion);
        }
        else if (!found->GetCreateFunction())
        {
            AddError(errors, L"Class %s need to set its node factory", found->GetName().GetText());
        }
        else
        {
            Node* node = (Node*)found->GetCreateFunction()(pool);
            if (!node)
            {
                AddError(errors, L"%s: Couldn't allocate a node!", found->GetName().GetText());
                return 0;
            }
            int length;
            IO::Read(stream, length);
            node->Load(stream, key, errors);
            node->Activate(errors);
            if (errors->HasErrors())
            {
                AddError(errors, L"Class %s couldn't create a node!", found->GetName().GetText());
                return node;
            }
            if (!node->IsA(found))
                AddError(errors, L"Class %s shouldn't build a %s type object", found->GetName().GetText(),
                         node->GetClassName().GetText());
            return node;
        }
    }
    int length;
    IO::Read(stream, length);
    stream->Skip(length);
    return 0;
}

// Saves an object to a stream and writes its length in front of it.
// FUNCTION: 0046e150 ?SaveWithLength@Node@@QAEXPAVStream@IO@@PAVErrorList@@@Z
void Node::SaveWithLength(IO::Stream* stream, ErrorList* errors)
{
    int start = stream->GetPosition();
    Save(stream, errors);
    if (!errors->HasErrors())
    {
        int end = stream->GetPosition();
        int length = end - start - 8;
        stream->Seek(start + 4);
        IO::Write(stream, length);
        stream->Seek(end);
    }
}

// Reads two 32-bit numbers from a stream, discards the first and adds the second to the position of the stream; keeps the highest
// position.
// FUNCTION: 0046e1b0 ?SkipNode@@YAXPAVStream@IO@@@Z
void SkipNode(IO::Stream* stream)
{
    int key;
    int length;
    IO::Read(IO::Read(stream, key), length);
    stream->Skip(length);
}

// INLINE: 0046b990 ??_GNodeClassData@@UAEPAXI@Z

// FUNCTION: 0046e210 ?RegisterClass@Node@@SAXXZ
void Node::RegisterClass()
{
    s_class = new NodeClassData(L"Connect::Node", ClassData::s_class, kClassGroupConnect, 0, 0, 0, 0);
    for (int i = 0; i < kNumNodePools - 1; ++i)
        g_nodePools[i] = new NodePool(0x2000, i << 13, NodePool::kModeFree);
    g_nodePools[4] = new NodePool(0x8000, 0x8000, NodePool::kModeFree);
}

// Destroys the five critical sections and the manager object of the object system at shutdown.
// FUNCTION: 0046e3c0 ?UnregisterClass@Node@@SAXXZ
void Node::UnregisterClass()
{
    for (int i = 0; i < kNumNodePools; ++i)
    {
        delete g_nodePools[i];
        g_nodePools[i] = 0;
    }
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0046e410 ??0Node@@QAE@PAVClassData@@@Z
Node::Node(ClassData* classData) { m_class = classData; }

// Opens a resource by its number, creates the object that is stored in it, and closes the resource again.
// FUNCTION: 0046e420 ?CreateFromFile@@YAPAXABUResourceId@@PAVErrorList@@W4HandlePool@@PBVClassData@@@Z
void* CreateFromFile(const ResourceId& id, ErrorList* errors, HandlePool pool, const ClassData* classData)
{
    IO::Resource resource(id, 1, 1);
    return CreateFromStream(&resource, errors, pool, classData);
}

struct WaitingLoad
{
    void*            m_object;                                         // +0x00
    HandlePool       m_pool;                                           // +0x04
    const ClassData* m_classData;                                      // +0x08
    ErrorList*       m_errors;                                         // +0x0c
    bool             m_isDone;                                         // +0x10
};

// Creates the object from a file that has finished loading and tells the waiting function.
// FUNCTION: 0046e4a0 ?OnFileLoaded@@YAHPAUFinishedRequest@IO@@@Z
int OnFileLoaded(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    WaitingLoad* load = (WaitingLoad*)loaded->m_context;
    IO::Stream* stream = loaded->m_stream;
    load->m_object = CreateFromStream(stream, load->m_errors, load->m_pool, load->m_classData);
    load->m_isDone = true;
    request->Release();
    return 0;
}

// Loads an object from a file and waits until it is created.
// FUNCTION: 0046e4e0 ?CreateFromFileInBackground@@YAPAXABUResourceId@@PAVErrorList@@W4HandlePool@@PBVClassData@@@Z
void* CreateFromFileInBackground(const ResourceId& id, ErrorList* errors, HandlePool pool, const ClassData* classData)
{
    WaitingLoad load;
    load.m_pool = pool;
    load.m_classData = classData;
    load.m_object = 0;
    load.m_errors = errors;
    load.m_isDone = false;
    {
        IO::RequestReference request = IO::NewRequest(126, OnFileLoaded, &load, 0, 0);
        IO::StartRequest(id, request);
    }
    while (!load.m_isDone)
        IO::ProcessRequests(1.0f);
    return load.m_object;
}
