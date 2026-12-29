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
        IO::WriteValue(stream, m_unknown24);
        IO::WriteValue(stream, m_unknown28);
        IO::WriteValue(stream, m_unknown2C);
        IO::WriteValue(stream, m_unknown30);
        IO::WriteValue(stream, m_unknown34);
        IO::WriteValue(stream, m_unknown38);
        IO::WriteValue(stream, m_unknown3C);
        IO::WriteValue(stream, m_unknown40);
        IO::WriteValue(stream, m_unknown44);
        IO::WriteValue(stream, m_unknown48);
        IO::WriteValue(stream, m_unknown4C);
        IO::WriteValue(stream, m_unknown50);
        IO::WriteValue(stream, m_unknown54);
        IO::WriteValue(stream, m_unknown58);
        IO::WriteValue(stream, m_unknown5C);
        IO::WriteValue(stream, m_unknown60);
        IO::WriteValue(stream, m_unknown64);
        IO::WriteValue(stream, m_unknown68);
        IO::WriteValue(stream, m_unknown6C);
        IO::WriteValue(stream, m_unknown70);
        IO::WriteValue(stream, m_unknown74);
        IO::WriteValue(stream, m_unknown78);
        IO::WriteValue(stream, m_unknown7C);
        IO::WriteValue(stream, m_unknown80);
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
    IO::ReadValue(stream, m_unknown24);
    IO::ReadValue(stream, m_unknown28);
    IO::ReadValue(stream, m_unknown2C);
    IO::ReadValue(stream, m_unknown30);
    IO::ReadValue(stream, m_unknown34);
    IO::ReadValue(stream, m_unknown38);
    IO::ReadValue(stream, m_unknown3C);
    IO::ReadValue(stream, m_unknown40);
    IO::ReadValue(stream, m_unknown44);
    IO::ReadValue(stream, m_unknown48);
    IO::ReadValue(stream, m_unknown4C);
    IO::ReadValue(stream, m_unknown50);
    IO::ReadValue(stream, m_unknown54);
    IO::ReadValue(stream, m_unknown58);
    IO::ReadValue(stream, m_unknown5C);
    IO::ReadValue(stream, m_unknown60);
    IO::ReadValue(stream, m_unknown64);
    IO::ReadValue(stream, m_unknown68);
    IO::ReadValue(stream, m_unknown6C);
    IO::ReadValue(stream, m_unknown70);
    IO::ReadValue(stream, m_unknown74);
    IO::ReadValue(stream, m_unknown78);
    IO::ReadValue(stream, m_unknown7C);
    IO::ReadValue(stream, m_unknown80);
    if (key.IsFromVersion(3))
    {
        IO::ReadValue(stream, m_unknown84);
        IO::ReadValue(stream, m_unknown88);
        IO::ReadValue(stream, m_unknown8C);
        IO::ReadValue(stream, m_unknown90);
    }
    m_unknown24.Load(m_textTables);
    m_unknown28.Load(m_textTables);
    m_unknown2C.Load(m_textTables);
    m_unknown30.Load(m_textTables);
    m_unknown34.Load(m_textTables);
    m_unknown38.Load(m_textTables);
    m_unknown3C.Load(m_textTables);
    m_unknown40.Load(m_textTables);
    m_unknown44.Load(m_textTables);
    m_unknown48.Load(m_textTables);
    m_unknown4C.Load(m_textTables);
    m_unknown50.Load(m_textTables);
    m_unknown54.Load(m_textTables);
    m_unknown58.Load(m_textTables);
    m_unknown5C.Load(m_textTables);
    m_unknown60.Load(m_textTables);
    m_unknown64.Load(m_textTables);
    m_unknown68.Load(m_textTables);
    m_unknown6C.Load(m_textTables);
    m_unknown70.Load(m_textTables);
    m_unknown74.Load(m_textTables);
    m_unknown78.Load(m_textTables);
    m_unknown7C.Load(m_textTables);
    m_unknown80.Load(m_textTables);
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
}
