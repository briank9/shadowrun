// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeRaceData.cpp - the name is ours, the exe does not give the original one away.
// What a mode of the game says about one race. The functions are at 0x00750990-0x0075f550 in the exe, between those of sr::srGameType.
#include "SrGameTypeRaceData.h"
#include "ErrorList.h"
#include "RandomNumber.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srGameTypeRaceData::s_class;

// The entry for the last version is missing in the exe, too.
static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7 };   // 0x00f47f4c

// FUNCTION: 007509a0 ?UnregisterClass@srGameTypeRaceData@sr@@SAXXZ
void srGameTypeRaceData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Picks a model for a character of this race from the list of one of the two teams.
// FUNCTION: 00753490 ?PickRandomLook@srGameTypeRaceData@sr@@QAE?AUResourceId@@ABH@Z
ResourceId srGameTypeRaceData::PickRandomLook(const int& team)
{
    if (team == 0)
    {
        if (m_firstLooks.empty())
            return g_noResource;
        int numLooks = m_firstLooks.size();
        return m_firstLooks[RandomNumber() % numLooks];
    }
    if (m_secondLooks.empty())
        return g_noResource;
    int numLooks = m_secondLooks.size();
    return m_secondLooks[RandomNumber() % numLooks];
}

// FUNCTION: 007597e0 ?Save@srGameTypeRaceData@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameTypeRaceData::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_texts);
        IO::WriteValue(stream, m_unknown8C);
        IO::WriteValue(stream, m_moneyBonus);
        IO::WriteValue(stream, m_firstLook);
        IO::WriteValue(stream, m_secondLook);
        IO::WriteValue(stream, m_title);
        IO::WriteValue(stream, m_race);
        IO::WriteValue(stream, m_startWeapon);
        IO::WriteValue(stream, m_secondStartWeapon);
        IO::WriteValue(stream, m_quickItems[0]);
        IO::WriteValue(stream, m_quickItems[1]);
        IO::WriteValue(stream, m_quickItems[2]);
        int numItems = m_items.size();
        IO::WriteValue(stream, numItems);
        for (int i = 0; i < numItems; ++i)
            stream->WriteBytes(&m_items[i], sizeof(SpellNumber));
        int numLooks = m_firstLooks.size();
        IO::WriteValue(stream, numLooks);
        for (int i = 0; i < numLooks; ++i)
            IO::WriteValue(stream, m_firstLooks[i]);
        numLooks = m_secondLooks.size();
        IO::WriteValue(stream, numLooks);
        for (int i = 0; i < numLooks; ++i)
            IO::WriteValue(stream, m_secondLooks[i]);
        IO::WriteValue(stream, m_unknown68);
        IO::WriteValue(stream, m_unknown70);
        IO::WriteValue(stream, m_unknown4C);
        IO::WriteValue(stream, m_unknown50);
        IO::WriteValue(stream, m_quickSlot);
        IO::WriteValue(stream, m_unknown78);
        IO::WriteValue(stream, m_unknown80);
    }
}

// FUNCTION: 0075dba0 ??0srGameTypeRaceData@sr@@QAE@PAVClassData@@@Z
srGameTypeRaceData::srGameTypeRaceData(ClassData* classData) : Node(classData)
{
    m_unknown8C = true;
    m_quickSlot = 1;
    m_moneyBonus = 0;
    m_unknown4C = 0;
    m_unknown50 = 0;
}

// FUNCTION: 0075dc80 ?GetLook@srGameTypeRaceData@sr@@UAE?AUResourceId@@ABH@Z
ResourceId srGameTypeRaceData::GetLook(const int& team) { return team == 0 ? m_firstLook : m_secondLook; }

// FUNCTION: 0075dcc0 ?Create@srGameTypeRaceData@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeRaceData::Create(HandlePool pool) { return new (pool) srGameTypeRaceData(s_class); }

// FUNCTION: 0075dcf0 ??1srGameTypeRaceData@sr@@UAE@XZ
// FUNCTION: 0075ec30 ??_GsrGameTypeRaceData@sr@@UAEPAXI@Z
srGameTypeRaceData::~srGameTypeRaceData() {}

// FUNCTION: 0075eb30 ?RegisterClass@srGameTypeRaceData@sr@@SAXXZ
void srGameTypeRaceData::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srGameTypeRaceData", Node::s_class, kClassGroupShadowrun, 623, 8, s_versions, Create);
}

// Loads the data of a race.
// FUNCTION: 0075f200 ?Load@srGameTypeRaceData@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeRaceData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.GetVersion() >= 1)
        {
            if (key.GetVersion() >= 2)
                IO::ReadValue(stream, m_texts);
            else
            {
                // Older files only hold the English texts.
                m_texts.Resize(11);
                stream->ReadBytes(m_texts.GetData(), sizeof(ResourceId));
            }
        }
        IO::ReadValue(stream, m_unknown8C);
        IO::ReadValue(stream, m_moneyBonus);
        IO::ReadValue(stream, m_firstLook);
        IO::ReadValue(stream, m_secondLook);
        IO::ReadValue(stream, m_title);
        m_title.Load(m_texts);
        if (key.IsFromVersion(5))
            IO::ReadValue(stream, m_race);
        else
            m_race = 1;
        IO::ReadValue(stream, m_startWeapon);
        IO::ReadValue(stream, m_secondStartWeapon);
        IO::ReadValue(stream, m_quickItems[0]);
        IO::ReadValue(stream, m_quickItems[1]);
        IO::ReadValue(stream, m_quickItems[2]);
        int numItems;
        IO::ReadValue(stream, numItems);
        m_items.reserve(numItems);
        for (int i = 0; i < numItems; ++i)
        {
            SpellNumber item;
            stream->ReadBytes(&item, sizeof(item));
            m_items.push_back(item);
        }
        if (!key.IsFromVersion(7))
        {
            // Older files have one list for both teams.
            int numLooks;
            IO::ReadValue(stream, numLooks);
            for (int i = 0; i < numLooks; ++i)
            {
                ResourceId look;
                IO::ReadValue(stream, look);
                m_firstLooks.push_back(look);
                m_secondLooks.push_back(look);
            }
        }
        else
        {
            int numLooks;
            IO::ReadValue(stream, numLooks);
            for (int i = 0; i < numLooks; ++i)
            {
                ResourceId look;
                IO::ReadValue(stream, look);
                m_firstLooks.push_back(look);
            }
            IO::ReadValue(stream, numLooks);
            for (int i = 0; i < numLooks; ++i)
            {
                ResourceId look;
                IO::ReadValue(stream, look);
                m_secondLooks.push_back(look);
            }
        }
        if (key.IsFromVersion(3))
        {
            IO::ReadValue(stream, m_unknown68);
            IO::ReadValue(stream, m_unknown70);
            IO::ReadValue(stream, m_unknown4C);
            IO::ReadValue(stream, m_unknown50);
        }
        if (key.IsFromVersion(4))
            IO::ReadValue(stream, m_quickSlot);
        if (key.IsFromVersion(6))
            IO::ReadValue(stream, m_unknown78);
        if (key.IsFromVersion(8))
            IO::ReadValue(stream, m_unknown80);
    }
}
}
