// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ReplyControlEntry.cpp - the name comes from the class, the exe does not give the original one away.
// One rule for a possible reply to a spoken line. The functions of this class are at 0x008abd80-0x008ac795 in the exe,
// interleaved with those of ReplyControl.
// Not here: the empty 0x008abda0, and copies of 4-byte stream Read/Write whose types cannot be seen.
#include "GameMemory.h"
#include "ReplyControlEntry.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* ReplyControlEntry::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5ae1c

// Removes the class registration of ReplyControlEntry and deletes its class data.
// FUNCTION: 008abd80 ?UnregisterClass@ReplyControlEntry@sr@@SAXXZ
void ReplyControlEntry::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Initializes a ReplyControlEntry with zeroed fields (leaving m_index unset).
// FUNCTION: 008abdb0 ??0ReplyControlEntry@sr@@QAE@PAVClassData@@@Z
ReplyControlEntry::ReplyControlEntry(ClassData* classData)
    : Node(classData),
      m_unknown0C(0),
      m_unknown10(0),
      m_unknown14(0),
      m_unknown18(0),
      m_unknown1C(0),
      m_unknown20(0.0f),
      m_unknown24(0.0f),
      m_unknown28(0)
{
}

// Destroys a ReplyControlEntry.
// FUNCTION: 008abdf0 ??1ReplyControlEntry@sr@@UAE@XZ
// FUNCTION: 008ac1f0 ??_GReplyControlEntry@sr@@UAEPAXI@Z
ReplyControlEntry::~ReplyControlEntry() {}

// Allocates and constructs a new ReplyControlEntry in the given handle pool.
// FUNCTION: 008ac190 ?Create@ReplyControlEntry@sr@@CAPAXW4HandlePool@@@Z
void* ReplyControlEntry::Create(HandlePool pool) { return new (pool) ReplyControlEntry(s_class); }

// Registers the ReplyControlEntry class so instances can be created by name or stream.
// FUNCTION: 008ac550 ?RegisterClass@ReplyControlEntry@sr@@SAXXZ
void ReplyControlEntry::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ReplyControlEntry", Node::s_class, kClassGroupShadowrun, 363, 0, s_versions, Create);
}

// Loads a ReplyControlEntry's eight 4-byte fields from a stream.
// FUNCTION: 008ac650 ?Load@ReplyControlEntry@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ReplyControlEntry::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown0C);
        IO::Read(stream, m_unknown10);
        IO::Read(stream, m_unknown14);
        IO::Read(stream, m_unknown18);
        IO::Read(stream, m_unknown1C);
        IO::Read(stream, m_unknown20);
        IO::Read(stream, m_unknown24);
        IO::Read(stream, m_unknown28);
    }
}

// Saves a ReplyControlEntry's eight 4-byte fields to a stream.
// FUNCTION: 008ac700 ?Save@ReplyControlEntry@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ReplyControlEntry::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown0C);
        IO::Write(stream, m_unknown10);
        IO::Write(stream, m_unknown14);
        IO::Write(stream, m_unknown18);
        IO::Write(stream, m_unknown1C);
        IO::Write(stream, m_unknown20);
        IO::Write(stream, m_unknown24);
        IO::Write(stream, m_unknown28);
    }
}
}
