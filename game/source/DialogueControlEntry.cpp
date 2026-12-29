// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DialogueControlEntry.cpp - the name comes from the class, the exe does not give the original one away.
// One rule for a kind of spoken line in a DialogueControl table. The functions of this class are at
// 0x008ad070-0x008ad951 in the exe.
// Not here: the empty 0x008ad090, sr::DialogueControl::UnregisterClass at 0x008ad110 (and empty 0x008ad130),
// and copies of 4-byte stream Read/Write whose types cannot be seen.
#include "GameMemory.h"
#include "DialogueControlEntry.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* DialogueControlEntry::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f5aeec

// Removes the class registration of DialogueControlEntry and deletes its class data.
// FUNCTION: 008ad070 ?UnregisterClass@DialogueControlEntry@sr@@SAXXZ
void DialogueControlEntry::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Initializes a DialogueControlEntry with default values (leaving m_index unset).
// FUNCTION: 008ad0a0 ??0DialogueControlEntry@sr@@QAE@PAVClassData@@@Z
DialogueControlEntry::DialogueControlEntry(ClassData* classData)
    : Node(classData)
{
    m_event = 0;
    m_priority = 0;
    m_vocalization = 0;
    m_speakerRole = 0;
    m_weight = 0.0f;
    m_countRule = -1;
    m_needsRace = false;
    m_allowDead = false;
    m_race = 0;
    m_artifactState = 0;
    m_relationship = 0;
    m_unknown34 = 0;
    m_speakerCategory = 0;
    m_targetCategory = 0;
    m_cooldown = 0.0f;
    m_unknown48 = 0;
    m_unknown44 = 0;
    m_unknown4C = 0;
}

// Destroys a DialogueControlEntry.
// FUNCTION: 008ad100 ??1DialogueControlEntry@sr@@UAE@XZ
// FUNCTION: 008ad380 ??_GDialogueControlEntry@sr@@UAEPAXI@Z
DialogueControlEntry::~DialogueControlEntry() {}

// Allocates and constructs a new DialogueControlEntry in the given handle pool.
// FUNCTION: 008ad350 ?Create@DialogueControlEntry@sr@@CAPAXW4HandlePool@@@Z
void* DialogueControlEntry::Create(HandlePool pool) { return new (pool) DialogueControlEntry(s_class); }

// Registers the DialogueControlEntry class so instances can be created by name or stream.
// FUNCTION: 008ad5b0 ?RegisterClass@DialogueControlEntry@sr@@SAXXZ
void DialogueControlEntry::RegisterClass()
{
    s_class = new NodeClassData(L"sr::DialogueControlEntry", Node::s_class, kClassGroupShadowrun, 300, 3, s_versions, Create);
}

// Loads a DialogueControlEntry's fields from a stream, reading version 2 and 3 fields conditionally.
// FUNCTION: 008ad6b0 ?Load@DialogueControlEntry@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DialogueControlEntry::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_event);
        IO::Read(stream, m_priority);
        IO::Read(stream, m_vocalization);
        IO::Read(stream, m_speakerRole);
        IO::Read(stream, m_weight);
        IO::Read(stream, m_countRule);
        IO::Read(stream, m_race);
        IO::Read(stream, m_relationship);
        IO::Read(stream, m_unknown34);
        IO::Read(stream, m_speakerCategory);
        IO::Read(stream, m_targetCategory);
        IO::Read(stream, m_cooldown);
        IO::Read(stream, m_unknown48);
        IO::Read(stream, m_unknown44);
        IO::Read(stream, m_unknown4C);
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_artifactState);
            IO::Read(stream, m_needsRace);
        }
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_allowDead);
        }
    }
}

// Saves a DialogueControlEntry's fields to a stream.
// FUNCTION: 008ad820 ?Save@DialogueControlEntry@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DialogueControlEntry::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_event);
        IO::Write(stream, m_priority);
        IO::Write(stream, m_vocalization);
        IO::Write(stream, m_speakerRole);
        IO::Write(stream, m_weight);
        IO::Write(stream, m_countRule);
        IO::Write(stream, m_race);
        IO::Write(stream, m_relationship);
        IO::Write(stream, m_unknown34);
        IO::Write(stream, m_speakerCategory);
        IO::Write(stream, m_targetCategory);
        IO::Write(stream, m_cooldown);
        IO::Write(stream, m_unknown48);
        IO::Write(stream, m_unknown44);
        IO::Write(stream, m_unknown4C);
        IO::Write(stream, m_artifactState);
        IO::Write(stream, m_needsRace);
        IO::Write(stream, m_allowDead);
    }
}
}
