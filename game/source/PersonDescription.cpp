// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PersonDescription.cpp - the name is ours, the exe does not give the original one away.
// What a character looks like. The functions are at 0x008c82f0-0x008c8880 in the exe.
#include "PersonDescription.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* PersonDescription::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f5c2c8

// FUNCTION: 008c82f0 ?Save@PersonDescription@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PersonDescription::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown30);
        IO::Write(stream, m_unknown3C);
        IO::Write(stream, m_unknown10);
        int count = m_table.GetCount();
        IO::Write(stream, count);
        for (int i = 0; i < m_table.GetCount(); i++)
        {
            IO::Write(stream, m_table.GetNumber(i));
            IO::Write(stream, m_table[i]);
        }
    }
}

// Sets the number of entries in the list of a character description.
// FUNCTION: 008c83a0 ?SetCount@ResourceTable@PersonDescription@sr@@QAEXH@Z
void PersonDescription::ResourceTable::SetCount(int count)
{
    if (count > m_minCapacity)
        m_minCapacity = count;
    if (count > m_entries.GetSize())
    {
        m_numbers.Resize(m_minCapacity, m_count);
        m_entries.Resize(m_minCapacity, m_count);
    }
    m_count = count;
}

// FUNCTION: 008c8540 ?Load@PersonDescription@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PersonDescription::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown30);
        IO::Read(stream, m_unknown3C);
        IO::Read(stream, m_unknown10);
        IO::Read(stream, count);
        m_table.SetCount(count);
        for (int i = 0; i < count; i++)
        {
            IO::Read(stream, m_table.GetNumber(i));
            IO::Read(stream, m_table[i]);
        }
    }
}

// FUNCTION: 008c8620 ??0PersonDescription@sr@@QAE@PAVClassData@@@Z
PersonDescription::PersonDescription(ClassData* classData) : Node(classData) {}

// FUNCTION: 008c8660 ?Create@PersonDescription@sr@@SAPAXW4HandlePool@@@Z
void* PersonDescription::Create(HandlePool pool) { return new (pool) PersonDescription(s_class); }

// FUNCTION: 008c86c0 ??1PersonDescription@sr@@UAE@XZ
// FUNCTION: 008c8860 ??_GPersonDescription@sr@@UAEPAXI@Z
PersonDescription::~PersonDescription() { m_requests.Clear(); }

// FUNCTION: 008c8760 ?RegisterClass@PersonDescription@sr@@SAXXZ
void PersonDescription::RegisterClass()
{
    s_class = new NodeClassData(L"sr::PersonDescription", Node::s_class, kClassGroupShadowrun, 367, 1, s_versions, Create);
}
}

// INSTANTIATE: template class ArrayList<ResourceId>;
// INLINE: 008c8390 ??0?$ArrayList@UResourceId@@@@QAE@XZ
// INLINE: 008c82d0 ??1?$ArrayList@UResourceId@@@@QAE@XZ
// INLINE: 008c8600 ??0ResourceTable@PersonDescription@sr@@QAE@XZ
// INLINE: 008c8510 ??1ResourceTable@PersonDescription@sr@@QAE@XZ
