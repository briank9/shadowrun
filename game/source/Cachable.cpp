// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Cachable.cpp - the name comes from the class name IO::Cachable.
// The base class of everything that is loaded from a file once and then shared.
#include "Cachable.h"
#include "DynamicStream.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "Requests.h"
#include "ResourceCache.h"

#include <list>

extern "C" __declspec(dllimport) void* __stdcall EncodePointer(void* pointer);

extern void* g_freeUnusedChain;                                        // 0x01277958  encoded pointer

namespace IO
{

NodeClassData* Cachable::s_class;
ResourceCache* g_resourceCache;

class PackageSet;                                                      // see 0x00485d10
// Gives up everything in the cache, or only what is in the given packages.
void FreeUnusedResources(PackageSet* packages);                        // 0x0049c630, not done yet

// Like NewRequest, with a second value for the function that is called at the end. Creates the request when none is given.
// FUNCTION: 0049ab20 ?NewRequest2@IO@@YA?AVRequestReference@1@HP6AHPAUFinishedRequest@1@@ZPAX2PAULoadRequest@1@@Z
RequestReference NewRequest2(int priority, int (*function)(FinishedRequest*), void* context, void* context2, LoadRequest* request)
{
    if (request == 0)
        request = NewLoadRequest();
    RequestReference reference = NewRequest(priority, function, context, 0, request);
    request->m_context2 = context2;
    return reference;
}

// FUNCTION: 0049ab80 ?Save@Cachable@IO@@UAEXPAVStream@2@PAVErrorList@@@Z
void Cachable::Save(Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// Reads the base part of a resource and notes its position in the file, when the source is a stream and no error has occurred.
// FUNCTION: 0049b0e0 ?Load@Cachable@IO@@UAEXPAVStream@2@ABVClassKey@@PAVErrorList@@@Z
void Cachable::Load(Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (dynamic_cast<Resource*>(stream))
            m_id = stream->GetResourceId();
    }
}

// Creates the common part of a resource that can be kept in the cache.
// FUNCTION: 0049bb60 ??0Cachable@IO@@QAE@PAVClassData@@@Z
Cachable::Cachable(ClassData* classData) : Node(classData)
{
    m_id = g_noResource;
    m_userCount = 0;
}

// Destructor of the base class of all resources in the cache: gives up all waiting requests and destroys both queues.
// FUNCTION: 0049bbb0 ??1Cachable@IO@@UAE@XZ
Cachable::~Cachable() { m_requests.Clear(); }

// An object from the cache, 0 when it is not there.
// FUNCTION: 0049c230 ?FindCachable@IO@@YAPAVCachable@1@ABUResourceId@@@Z
Cachable* FindCachable(const ResourceId& id)
{
    ResourceCache::Iterator place(g_resourceCache, id);
    if (!place.IsAtEnd())
        return place.GetReference().Get();
    return 0;
}

// Returns a resource at once when it is in the cache, otherwise starts to load it in the background.
// FUNCTION: 0049c4d0 ?GetOrRequest@IO@@YA?AVRequestReference@1@ABUResourceId@@HPAXPAVNodeReferenceBase@@P6AHPAUFinishedRequest@1@@Z@Z
RequestReference GetOrRequest(const ResourceId& id, int priority, void* context, NodeReferenceBase* out, int (*function)(FinishedRequest*))
{
    {
        ResourceCache::Iterator place(g_resourceCache, id);
        if (!place.IsAtEnd())
        {
            Cachable* object = place.GetReference().Get();
            if (object)
            {
                out->Assign(object);
                return RequestReference();
            }
            place.Remove();
        }
    }
    if (function == 0)
        return RequestReference();
    RequestReference request = NewRequest2(priority, function, context, out, 0);
    StartRequest(id, request);
    return request;
}

// Lets go of the object. With keep, the reference then goes on counting for it. Returns true when the object is gone.
// INLINE: 0049b050 ?Release@NodeReferenceBase@@QAE_N_N@Z
// INLINE: 0049ab90 ?empty@?$list@PAVCachable@IO@@V?$HeapAllocator@PAVCachable@IO@@@@@std@@QBE_NXZ
// INLINE: 0049b6c0 ?_Incsize@?$list@PAVCachable@IO@@V?$HeapAllocator@PAVCachable@IO@@@@@std@@IAEXI@Z
// INLINE: 0049bfa0 ?_Insert@?$list@PAVCachable@IO@@V?$HeapAllocator@PAVCachable@IO@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVCachable@IO@@@Z
// INLINE: 0049c2c0 ?push_back@?$list@PAVCachable@IO@@V?$HeapAllocator@PAVCachable@IO@@@@@std@@QAEXABQAVCachable@IO@@@Z
// Goes through the whole cache bit by bit: every call finds the objects of one of 307 parts. False when there is none.
// FUNCTION: 0049cae0 ?FindNextCachables@IO@@YA_NPAHPAV?$list@PAVCachable@IO@@V?$HeapAllocator@PAVCachable@IO@@@@@std@@@Z
bool FindNextCachables(int* part, std::list<Cachable*, HeapAllocator<Cachable*> >* out)
{
    int current = *part;
    if (++*part == 307)
        *part = 0;
    ResourceCache::Iterator place(g_resourceCache);
    while (!place.IsAtEnd())
    {
        ResourceCache::Reference& reference = place.GetReference();
        ++place;
        Cachable* object = reference.Get();
        if (object->GetId().m_value % 307 == current)
            out->push_back(object);
    }
    return !out->empty();
}

// Asks for a resource to be loaded and puts the request into the given queue of things to wait for.
// FUNCTION: 0049ce70 ?LoadShared@IO@@YAXABUResourceId@@HPAXPAVNodeReferenceBase@@P6AHPAUFinishedRequest@1@@ZPAVWaitingRequests@1@@Z
void LoadShared(const ResourceId& id, int priority, void* context, NodeReferenceBase* out, int (*function)(FinishedRequest*),
                WaitingRequests* requests)
{
    RequestReference request = GetOrRequest(id, priority, context, out, function);
    if (request.m_request)
    {
        int number = request.m_request->m_number;
        requests->Add(number);
    }
}

// Returns a resource from the cache, or loads it at once and puts it there.
// FUNCTION: 0049d0f0 ?GetCachable@IO@@YAPAVCachable@1@ABUResourceId@@PAVErrorList@@@Z
Cachable* GetCachable(const ResourceId& id, ErrorList* errors)
{
    ResourceCache::Iterator place(g_resourceCache, id);
    Cachable* object;
    if (!place.IsAtEnd())
    {
        object = place.GetReference().Get();
    }
    else
    {
        Resource resource(id, 1, 1);
        object = (Cachable*)CreateFromStream(&resource, errors, (HandlePool)4, Cachable::s_class);
        if (errors->HasErrors())
        {
            errors->Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
        g_resourceCache->Set(id, object);
    }
    return object;
}

// Runs when a file of LoadIntoCache is there.
// FUNCTION: 0049d250 ?OnCachableLoaded@IO@@YAHPAUFinishedRequest@1@@Z
int OnCachableLoaded(FinishedRequest* request)
{
    LoadRequest* loaded = request->m_request;
    Resource* resource = (Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    ResourceCache::Iterator place(g_resourceCache, id);
    if (place.IsAtEnd())
    {
        ErrorList errors;
        Cachable* object = (Cachable*)CreateFromStream(resource, &errors, (HandlePool)4, Cachable::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource->GetName()))
                __debugbreak();
        }
        g_resourceCache->Set(resource->GetResourceId(), object);
    }
    request->Release();
    return 0;
}

// Starts to load a resource in the background unless it is in the cache already.
// FUNCTION: 0049d430 ?LoadIntoCache@IO@@YA?AVRequestReference@1@ABUResourceId@@PAVErrorList@@@Z
RequestReference LoadIntoCache(const ResourceId& id, ErrorList* errors)
{
    {
        ResourceCache::Iterator place(g_resourceCache, id);
        if (!place.IsAtEnd())
        {
            if (place.GetReference().Get())
                return RequestReference();
            place.Remove();
        }
    }
    return NewRequest2(0, OnCachableLoaded, 0, 0, 0);
}

static const unsigned short s_versions[] = { 0 };

// FUNCTION: 0049d5a0 ?RegisterClass@Cachable@IO@@SAXXZ
void Cachable::RegisterClass()
{
    s_class = new NodeClassData(L"IO::Cachable", Node::s_class, kClassGroupIO, 4, 0, s_versions, 0);
    g_freeUnusedChain = EncodePointer((void*)FreeUnusedResources);
    g_resourceCache = new (g_ioHeapReference) ResourceCache;
}

// Deletes the cache of loaded resources when the game ends.
// FUNCTION: 0049d780 ?UnregisterClass@Cachable@IO@@SAXXZ
void Cachable::UnregisterClass()
{
    delete g_resourceCache;
    g_resourceCache = 0;
    g_freeUnusedChain = 0;
    delete s_class;
    s_class = 0;
}

}
// INLINE: 0049b880 ??0Iterator@ResourceCache@IO@@QAE@PAV12@@Z
// INLINE: 0049b8d0 ??EIterator@ResourceCache@IO@@QAEAAV012@XZ
// Takes the entry at which the iterator stands out of the cache and goes on to the next one.
// INLINE: 0049c2a0 ?Remove@Iterator@ResourceCache@IO@@QAEXXZ
// INLINE: 0049d720 ??_GResourceCache@IO@@QAEPAXI@Z
