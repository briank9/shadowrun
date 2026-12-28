// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrEventObject.cpp - the name is ours, the exe does not give the original one away.
// An object that an effect throws out. The functions are at 0x007fdfe0-0x007fe326 in the exe.
// Not here: the empty 0x007fe000.
#include "SrEventObject.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srEventObject::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f4e658

// FUNCTION: 007fdfe0 ?UnregisterClass@srEventObject@sr@@SAXXZ
void srEventObject::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007fe010 ??1srEventObject@sr@@UAE@XZ
// FUNCTION: 007fe050 ??_GsrEventObject@sr@@UAEPAXI@Z
srEventObject::~srEventObject() {}

// FUNCTION: 007fe020 ??0srEventObject@sr@@QAE@PAVClassData@@@Z
srEventObject::srEventObject(ClassData* classData) : Node(classData) {}

// FUNCTION: 007fe080 ?Create@srEventObject@sr@@SAPAXW4HandlePool@@@Z
void* srEventObject::Create(HandlePool pool) { return new (pool) srEventObject(s_class); }

// FUNCTION: 007fe0c0 ?RegisterClass@srEventObject@sr@@SAXXZ
void srEventObject::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srEventObject", Node::s_class, kClassGroupShadowrun, 195, 1, s_versions, Create);
}

// FUNCTION: 007fe1c0 ?Load@srEventObject@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srEventObject::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_model);
        IO::Read(stream, m_unknown18);
        IO::Read(stream, m_unknown30);
        IO::Read(stream, m_unknown24);
        IO::Read(stream, m_unknown34);
        IO::Read(stream, m_unknown38);
        if (key.IsFromVersion(1))
        {
            IO::Read(stream, m_unknown3C);
            IO::Read(stream, m_unknown48);
        }
    }
}

// FUNCTION: 007fe290 ?Save@srEventObject@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srEventObject::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_model);
        IO::Write(stream, m_unknown18);
        IO::Write(stream, m_unknown30);
        IO::Write(stream, m_unknown24);
        IO::Write(stream, m_unknown34);
        IO::Write(stream, m_unknown38);
        IO::Write(stream, m_unknown3C);
        IO::Write(stream, m_unknown48);
    }
}
}
