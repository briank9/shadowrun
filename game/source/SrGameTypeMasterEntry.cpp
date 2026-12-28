// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeMasterEntry.cpp - the name is ours, the exe does not give the original one away.
// One entry of the list of all modes of the game. The functions are at 0x008bcf30-0x008bd271 in the exe.
// Not here: 0x008bcf50 (empty).
#include "SrGameTypeMasterEntry.h"
#include "ErrorList.h"
#include "GameTypeMapReference.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srGameTypeMasterEntry::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5b7f0

// FUNCTION: 008bcf30 ?UnregisterClass@srGameTypeMasterEntry@sr@@SAXXZ
void srGameTypeMasterEntry::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Makes the entry from the file of the mode and what its class says about it.
// FUNCTION: 008bcf70 ?Set@srGameTypeMasterEntry@sr@@QAEXUResourceId@@ABVGameTypeMapReference@Adept@@@Z
void srGameTypeMasterEntry::Set(ResourceId file, const Adept::GameTypeMapReference& reference)
{
    m_file = file;
    m_reference = (Adept::GameTypeMapReference*)Adept::GameTypeMapReference::Create((HandlePool)4);
    m_reference->CopyFrom(reference);
}

// FUNCTION: 008bcfa0 ??0srGameTypeMasterEntry@sr@@QAE@PAVClassData@@@Z
srGameTypeMasterEntry::srGameTypeMasterEntry(ClassData* classData) : Node(classData) {}

// FUNCTION: 008bcfd0 ?Create@srGameTypeMasterEntry@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeMasterEntry::Create(HandlePool pool) { return new (pool) srGameTypeMasterEntry(s_class); }

// FUNCTION: 008bd020 ??1srGameTypeMasterEntry@sr@@UAE@XZ
// FUNCTION: 008bd250 ??_GsrGameTypeMasterEntry@sr@@UAEPAXI@Z
srGameTypeMasterEntry::~srGameTypeMasterEntry()
{
    m_reference->Release();
}

// FUNCTION: 008bd0b0 ?Load@srGameTypeMasterEntry@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeMasterEntry::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_file);
    m_reference = (Adept::GameTypeMapReference*)CreateFromStream(stream, errors, (HandlePool)4, Adept::GameTypeMapReference::s_class);
}

// FUNCTION: 008bd110 ?Save@srGameTypeMasterEntry@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameTypeMasterEntry::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_file);
    m_reference->SaveWithLength(stream, errors);
}

// FUNCTION: 008bd150 ?RegisterClass@srGameTypeMasterEntry@sr@@SAXXZ
void srGameTypeMasterEntry::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srGameTypeMasterEntry", Node::s_class, kClassGroupShadowrun, 681, 0, s_versions,
                                Create);
}
}
