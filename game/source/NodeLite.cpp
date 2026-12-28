// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NodeLite.cpp - the name is ours, the exe does not give the original one away.
// Small objects that are stored inside others, and how they are made from a file. The functions are at 0x004b8500-0x004b8970.
// Not here: 0x004b8560 (returns true) and 0x004b8570 (empty), which nobody calls and nobody can place.
#include "NodeLite.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "Stream.h"

ClassData* NodeLite::s_class;

// FUNCTION: 004b8500 ?UnregisterClass@NodeLite@@SAXXZ
void NodeLite::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004b8520 ??0NodeLite@@QAE@PAVClassData@@@Z
NodeLite::NodeLite(ClassData* classData) { m_class = classData; }

// FUNCTION: 004b8530 ??1NodeLite@@UAE@XZ
NodeLite::~NodeLite() {}

// FUNCTION: 004b8540 ?Load@NodeLite@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void NodeLite::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// Destroys the object with its virtual deleting destructor, unless it is null.
// FUNCTION: 004b8550 ?Release@NodeLite@@UAEXXZ
void NodeLite::Release() { delete this; }

// Asks the stream for an object by a key made from the given number plus 8, and writes a zero of 4 bytes to it: the version number in
// front of the data of a class.
// FUNCTION: 004b8580 ?Save@NodeLite@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void NodeLite::Save(IO::Stream* stream, ErrorList* errors)
{
    int length = 0;
    IO::Write(IO::Write(stream, m_class->GetId()), length);
}

// Reads a class number from a file, creates an object of that class and loads it.
// FUNCTION: 004b85c0 ?CreateNodeLite@@YAPAVNodeLite@@PAVStream@IO@@PAVErrorList@@PBVClassData@@@Z
NodeLite* CreateNodeLite(IO::Stream* stream, ErrorList* errors, const ClassData* classData)
{
    ClassKey key;
    stream->ReadBytes(&key, sizeof(key));
    NodeLiteClassData* found = (NodeLiteClassData*)classData->Find(key);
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
            AddError(errors, L"Class %s need to set its nodeLite factory", found->GetName().GetText());
        }
        else
        {
            NodeLite* node = found->GetCreateFunction()();
            if (!node)
            {
                AddError(errors, L"%s: Couldn't allocate a nodeLite!", found->GetName().GetText());
                return 0;
            }
            int length;
            IO::Read(stream, length);
            node->Load(stream, key, errors);
            node->FinishLoading(errors);
            if (errors->HasErrors())
            {
                AddError(errors, L"Class %s couldn't create a nodeLite!", found->GetName().GetText());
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

// Saves an object to a file and writes the length of its data in front of it.
// FUNCTION: 004b8740 ?SaveWithLength@NodeLite@@QAEXPAVStream@IO@@PAVErrorList@@@Z
void NodeLite::SaveWithLength(IO::Stream* stream, ErrorList* errors)
{
    int start = stream->GetPosition();
    Save(stream, errors);
    if (!errors->HasErrors())
    {
        int end = stream->GetPosition();
        int length = end - start - 8;                                  // without the number of the class and the length itself
        stream->Seek(start + 4);
        IO::Write(stream, length);
        stream->Seek(end);
    }
}

// Skips an object in a file without loading it.
// FUNCTION: 004b87a0 ?SkipNodeLite@@YAXPAVStream@IO@@@Z
void SkipNodeLite(IO::Stream* stream)
{
    unsigned id;
    IO::Stream* next = IO::Read(stream, id);
    int length;
    IO::Read(next, length);
    stream->Skip(length);
}

// Registers the base class of small objects that can be created by name.
// FUNCTION: 004b87f0 ?RegisterClass@NodeLite@@SAXXZ
void NodeLite::RegisterClass()
{
    s_class = new NodeLiteClassData(L"NodeLite", ClassData::s_class, kClassGroupNodeLite, 37, 0, 0, 0);
}

// Opens a resource by its number, creates the object of the class stored in it, and closes the resource again.
// FUNCTION: 004b88f0 ?CreateNodeLite@@YAPAVNodeLite@@ABUResourceId@@PAVErrorList@@PBVClassData@@@Z
NodeLite* CreateNodeLite(const ResourceId& id, ErrorList* errors, const ClassData* classData)
{
    IO::Resource resource(id, 1, 1);
    return CreateNodeLite(&resource, errors, classData);
}
