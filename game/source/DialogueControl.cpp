// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DialogueControl.cpp - the name comes from the class, the exe does not give the original one away.
// A table of rules for all kinds of spoken lines, together with 28 display strings and their text tables.
// The functions of this class are at 0x008ad110 and 0x008ad960-0x008ae493 in the exe.
// Not here: the empty 0x008ad130.
#include "GameMemory.h"
#include "DialogueControl.h"
#include "DialogueControlEntry.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* DialogueControl::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f5aef4

// Removes the class registration of DialogueControl and deletes its class data.
// FUNCTION: 008ad110 ?UnregisterClass@DialogueControl@sr@@SAXXZ
void DialogueControl::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Saves the text tables, 28 display strings, entry count, and each DialogueControlEntry with its length prefix to a stream.
// FUNCTION: 008ad960 ?Save@DialogueControl@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DialogueControl::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_textTables);
        IO::WriteValue(stream, m_countText0);
        IO::WriteValue(stream, m_countText1);
        IO::WriteValue(stream, m_countText2);
        IO::WriteValue(stream, m_countText3);
        IO::WriteValue(stream, m_countText4);
        IO::WriteValue(stream, m_countText5);
        IO::WriteValue(stream, m_countText6);
        IO::WriteValue(stream, m_countText7);
        IO::WriteValue(stream, m_countText8);
        IO::WriteValue(stream, m_countText9);
        IO::WriteValue(stream, m_countText10);
        IO::WriteValue(stream, m_countTextMany);
        IO::WriteValue(stream, m_raceSingular1);
        IO::WriteValue(stream, m_raceSingular3);
        IO::WriteValue(stream, m_raceSingular4);
        IO::WriteValue(stream, m_raceSingular2);
        IO::WriteValue(stream, m_raceSingular5);
        IO::WriteValue(stream, m_raceSingular6);
        IO::WriteValue(stream, m_racePlural1);
        IO::WriteValue(stream, m_racePlural3);
        IO::WriteValue(stream, m_racePlural4);
        IO::WriteValue(stream, m_racePlural2);
        IO::WriteValue(stream, m_racePlural5);
        IO::WriteValue(stream, m_racePlural6);
        IO::WriteValue(stream, m_unknown84);
        IO::WriteValue(stream, m_unknown88);
        IO::WriteValue(stream, m_unknown8C);
        IO::WriteValue(stream, m_unknown90);
        int count = (int)m_entries.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; ++i)
            m_entries[i]->SaveWithLength(stream, errors);
    }
}

// Initializes an empty DialogueControl with default text tables and 28 empty display strings.
// FUNCTION: 008adb10 ??0DialogueControl@sr@@QAE@PAVClassData@@@Z
DialogueControl::DialogueControl(ClassData* classData) : Node(classData) {}

// Releases every DialogueControlEntry in the table and destroys the display strings, text tables, and entry list.
// FUNCTION: 008add10 ??1DialogueControl@sr@@UAE@XZ
// FUNCTION: 008adf80 ??_GDialogueControl@sr@@UAEPAXI@Z
DialogueControl::~DialogueControl()
{
    for (Entries::iterator it = m_entries.begin(); it != m_entries.end(); ++it)
    {
        (*it)->Release();
        *it = 0;
    }
}

// Allocates and constructs a new DialogueControl in the given handle pool.
// FUNCTION: 008adf50 ?Create@DialogueControl@sr@@CAPAXW4HandlePool@@@Z
void* DialogueControl::Create(HandlePool pool) { return new (pool) DialogueControl(s_class); }

// Registers the DialogueControl class so instances can be created by name or stream.
// FUNCTION: 008adfb0 ?RegisterClass@DialogueControl@sr@@SAXXZ
void DialogueControl::RegisterClass()
{
    s_class = new NodeClassData(L"sr::DialogueControl", Node::s_class, kClassGroupShadowrun, 298, 3, s_versions, Create);
}

// Loads the text tables, 28 display strings, and DialogueControlEntry list from a stream and records each entry's index.
// FUNCTION: 008ae0b0 ?Load@DialogueControl@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DialogueControl::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;

    if (key.IsFromVersion(2))
    {
        IO::ReadValue(stream, m_textTables);
    }
    else
    {
        m_textTables.ResizeByPointer(11);
        IO::Read(stream, m_textTables[0]);
    }
    IO::ReadValue(stream, m_countText0);
    IO::ReadValue(stream, m_countText1);
    IO::ReadValue(stream, m_countText2);
    IO::ReadValue(stream, m_countText3);
    IO::ReadValue(stream, m_countText4);
    IO::ReadValue(stream, m_countText5);
    IO::ReadValue(stream, m_countText6);
    IO::ReadValue(stream, m_countText7);
    IO::ReadValue(stream, m_countText8);
    IO::ReadValue(stream, m_countText9);
    IO::ReadValue(stream, m_countText10);
    IO::ReadValue(stream, m_countTextMany);
    IO::ReadValue(stream, m_raceSingular1);
    IO::ReadValue(stream, m_raceSingular3);
    IO::ReadValue(stream, m_raceSingular4);
    IO::ReadValue(stream, m_raceSingular2);
    IO::ReadValue(stream, m_raceSingular5);
    IO::ReadValue(stream, m_raceSingular6);
    IO::ReadValue(stream, m_racePlural1);
    IO::ReadValue(stream, m_racePlural3);
    IO::ReadValue(stream, m_racePlural4);
    IO::ReadValue(stream, m_racePlural2);
    IO::ReadValue(stream, m_racePlural5);
    IO::ReadValue(stream, m_racePlural6);
    if (key.IsFromVersion(3))
    {
        IO::ReadValue(stream, m_unknown84);
        IO::ReadValue(stream, m_unknown88);
        IO::ReadValue(stream, m_unknown8C);
        IO::ReadValue(stream, m_unknown90);
    }
    m_countText0.Load(m_textTables);
    m_countText1.Load(m_textTables);
    m_countText2.Load(m_textTables);
    m_countText3.Load(m_textTables);
    m_countText4.Load(m_textTables);
    m_countText5.Load(m_textTables);
    m_countText6.Load(m_textTables);
    m_countText7.Load(m_textTables);
    m_countText8.Load(m_textTables);
    m_countText9.Load(m_textTables);
    m_countText10.Load(m_textTables);
    m_countTextMany.Load(m_textTables);
    m_raceSingular1.Load(m_textTables);
    m_raceSingular3.Load(m_textTables);
    m_raceSingular4.Load(m_textTables);
    m_raceSingular2.Load(m_textTables);
    m_raceSingular5.Load(m_textTables);
    m_raceSingular6.Load(m_textTables);
    m_racePlural1.Load(m_textTables);
    m_racePlural3.Load(m_textTables);
    m_racePlural4.Load(m_textTables);
    m_racePlural2.Load(m_textTables);
    m_racePlural5.Load(m_textTables);
    m_racePlural6.Load(m_textTables);
    m_unknown84.Load(m_textTables);
    m_unknown88.Load(m_textTables);
    m_unknown8C.Load(m_textTables);
    m_unknown90.Load(m_textTables);

    int count;
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        DialogueControlEntry* entry = (DialogueControlEntry*)CreateFromStream(stream, errors, (HandlePool)4, DialogueControlEntry::s_class);
        m_entries.push_back(entry);
        entry->m_index = i;
    }
}

// Returns the number of rule entries in the dialogue control table.
// FUNCTION: 008a4820 ?GetEntryCount@DialogueControl@sr@@QBEHXZ
int DialogueControl::GetEntryCount() const
{
    return (int)m_entries.size();
}
}
