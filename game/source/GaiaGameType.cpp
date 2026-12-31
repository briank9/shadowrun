// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaGameType.cpp - the name is ours, the exe does not give the original one away.
// The rules of a game as the AI sees them, and the table with the names of the bots.
// The functions are at 0x00590790-0x00593536 in the exe.
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "GameMemory.h"
#include "GaiaGameType.h"
#include "BotNameTable.h"
#include "EncounterList.h"
#include "ErrorList.h"
#include "GameConnection.h"
#include "GaiaMission.h"
#include "IoResource.h"
#include "NetLock.h"
#include "RandomNumber.h"
#include "ScriptStringTable.h"
#include "Stream.h"
#include "World.h"
#include "WorldAI.h"

namespace IO
{
// Writes a list of 4-byte values to a stream: first the count, then every value.
// FUNCTION: 00591280 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@VDisplayString@@@@@Z
Stream* WriteValue(Stream* stream, const Array<DisplayString>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; i++)
        WriteValue(stream, value[i]);
    return stream;
}

// Reads an array of 4-byte entries from a file.
// FUNCTION: 00591a90 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@VDisplayString@@@@@Z
Stream* ReadValue(Stream* stream, Array<DisplayString>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.ResizeByPointer(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}
}

namespace gaia
{
Adept::ReceiverClassData* gaiaGameType::s_class;
NodeClassData* botNameTable::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 8, 9, 10, 0 }; // 0x00f2a35c
static const unsigned short s_nameVersions[] = { 0, 1 };                // 0x00f2a36c

// FUNCTION: 00590790 ?UnregisterClass@gaiaGameType@gaia@@SAXXZ
void gaiaGameType::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00590810 ?UnregisterClass@botNameTable@gaia@@SAXXZ
void botNameTable::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00592880 ??0gaiaGameType@gaia@@QAE@PAVClassData@@@Z
gaiaGameType::gaiaGameType(ClassData* classData) : Adept::GameTypeRounds(classData)
{
    m_unknown108 = g_noResource;
    m_unknown110 = g_noResource;
    m_botNamesFile = g_noResource;
    m_textsFile = g_noResource;
    m_stepsToSetup = 0;
    m_botNames = 0;
    m_texts = 0;
    m_encountersFile = g_noResource;
    m_unknown100 = false;
    m_nextObjectNumber = 0;
    m_unknown148 = 0;
}

// FUNCTION: 00590d80 ??1gaiaGameType@gaia@@UAE@XZ
// FUNCTION: 00591630 ??_GgaiaGameType@gaia@@UAEPAXI@Z
gaiaGameType::~gaiaGameType()
{
    m_encounters.ReleaseAll();
    if (m_botNames)
        m_botNames->Release();
    if (m_texts)
        m_texts->Release();
}

// FUNCTION: 00590e20 ?SetupBots@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::SetupBots() { m_stepsToSetup = 0; }

// FUNCTION: 00590e30 ?RequestSetupBots@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::RequestSetupBots() { m_stepsToSetup = 5; }

// FUNCTION: 00590e40 ?Vf7C@gaiaGameType@gaia@@UAEX_N@Z
void gaiaGameType::Vf7C(bool unknown) {}

// Leaves the match and lets go of the encounters.
// FUNCTION: 00590e50 ?LeaveMatch@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::LeaveMatch()
{
    Adept::GameTypeRounds::LeaveMatch();
    m_stepsToSetup = 0;
    m_encounters.ReleaseAll();
}

// Runs the first part of an AI step of the present mission (its virtual function 23).
// FUNCTION: 00590e70 ?PrepareMissionStep@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::PrepareMissionStep() { ((gaiaMission*)g_mission)->PrepareStep(); }

// Runs the main part of an AI step of the present mission (its virtual function 24).
// FUNCTION: 00590e80 ?RunMissionStep@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::RunMissionStep() { ((gaiaMission*)g_mission)->RunStep(); }

// Last part of a step of the AI; sets the bots up when the time for it has come.
// FUNCTION: 00590e90 ?FinishMissionStep@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::FinishMissionStep()
{
    ((gaiaMission*)g_mission)->FinishStep();
    if (m_stepsToSetup)
    {
        --m_stepsToSetup;
        if (!m_stepsToSetup)
            SetupBots();
    }
}

// FUNCTION: 00590ee0 ?GetEncounter@gaiaGameType@gaia@@QAEPAVEncounter@2@H@Z
Encounter* gaiaGameType::GetEncounter(int i) { return m_encounters.GetAt(i); }

// Finds the group of bots with the fewest members.
// FUNCTION: 00590ef0 ?FindSmallestEncounter@gaiaGameType@gaia@@QAEPAVEncounter@2@XZ
Encounter* gaiaGameType::FindSmallestEncounter()
{
    ObjectList<Encounter>* encounters = &m_encounters;
    unsigned count = encounters->GetCount();
    if (count <= 0)
        return 0;
    Encounter* smallest = encounters->GetAt(0);
    int fewest = smallest->CountAlive();
    for (unsigned i = 1; i < count; i++)
    {
        Encounter* encounter = encounters->GetAt(i);
        int alive = encounter->CountAlive();
        if (alive < fewest)
        {
            smallest = encounter;
            fewest = alive;
        }
    }
    return smallest;
}

// Start of the time for buying; the AI starts from the beginning, too.
// FUNCTION: 00590f80 ?EnterBuyTime@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::EnterBuyTime()
{
    Adept::GameTypeRounds::EnterBuyTime();
    m_nextObjectNumber = 0;
    if (m_isMaster)
        g_worldAI->RequestRestart();
}

// FUNCTION: 00591530 ?RegisterClass@gaiaGameType@gaia@@SAXXZ
void gaiaGameType::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::gaiaGameType", Adept::GameTypeRounds::s_class, kClassGroupGaia, 100, 13, s_versions, 0, 0, 0);
}

// FUNCTION: 00591660 ?Load@gaiaGameType@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void gaiaGameType::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::GameTypeRounds::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_unknown108);
    if (key.IsFromVersion(9))
        IO::ReadValue(stream, m_unknown110);
    if (key.IsFromVersion(1))
    {
        IO::ReadValue(stream, m_botNamesFile);
        if (m_botNamesFile != g_noResource)
            m_botNames = (botNameTable*)CreateFromFile(m_botNamesFile, errors, (HandlePool)4, botNameTable::s_class);
    }
    if (key.IsFromVersion(2))
    {
        IO::ReadValue(stream, m_textsFile);
        if (m_textsFile != g_noResource)
            m_texts = (ScriptStringTable*)CreateFromFile(m_textsFile, errors, (HandlePool)4, ScriptStringTable::s_class);
    }
    if (key.IsFromVersion(3))
        IO::ReadValue(stream, m_encountersFile);
    if (key.IsFromVersion(8))
        IO::ReadValue(stream, m_unknown100);
    if (key.IsFromVersion(10))
        IO::ReadValue(stream, m_unknown148);
}

// FUNCTION: 005917e0 ?Save@gaiaGameType@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void gaiaGameType::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::GameTypeRounds::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_unknown108);
    IO::WriteValue(stream, m_unknown110);
    IO::WriteValue(stream, m_botNamesFile);
    IO::WriteValue(stream, m_textsFile);
    IO::WriteValue(stream, m_encountersFile);
    IO::WriteValue(stream, m_unknown100);
    IO::WriteValue(stream, m_unknown148);
}

// Finds the group of bots that belongs to a given team.
// FUNCTION: 00591fe0 ?FindEncounter@gaiaGameType@gaia@@QAEPAVEncounter@2@ABUTeamId@@@Z
Encounter* gaiaGameType::FindEncounter(const TeamId& team)
{
    ObjectList<Encounter>::Iterator i(m_encounters);
    Encounter* encounter = i.Get();
    while (encounter)
    {
        ++i;
        if (encounter->GetTeam().m_value == team.m_value)
            return encounter;
        encounter = i.Get();
    }
    return encounter;
}

// Starts the match and enters all encounters with their platoons and squads in the world.
// FUNCTION: 00592060 ?StartMatch@gaiaGameType@gaia@@UAEXXZ
void gaiaGameType::StartMatch()
{
    Adept::World* world = g_physicsWorld;
    ObjectList<Encounter>::Iterator i(m_encounters);
    while (Encounter* encounter = i.Get())
    {
        ++i;
        world->Vf3D(encounter);
        ObjectList<AI>::Iterator j(encounter->GetMembers());
        while (AI* platoon = j.Get())
        {
            ++j;
            world->Vf3D(platoon);
            ObjectList<AI>::Iterator k(platoon->GetMembers());
            while (AI* squad = k.Get())
            {
                ++k;
                world->Vf3D(squad);
            }
        }
        g_worldAI->AddMember(encounter);
    }
    Adept::GameTypeRounds::StartMatch();
}

// Loads the encounters of a game type and adds them to its list.
// FUNCTION: 005929d0 ?LoadEncounters@gaiaGameType@gaia@@QAEXXZ
void gaiaGameType::LoadEncounters()
{
    if (m_encountersFile != g_noResource)
    {
        ErrorList errors;
        IO::Resource file(m_encountersFile, 1, 1);
        EncounterList* list = (EncounterList*)CreateFromStream(&file, &errors, (HandlePool)4, EncounterList::s_class);
        for (EncounterList::Encounters::iterator i = list->GetEncounters().begin(), end = list->GetEncounters().end(); i != end; ++i)
            m_encounters += i->LookUp();
        list->Clear();
        list->Release();
    }
}

// Picks a random name that no other bot has.
// FUNCTION: 005925d0 ?TakeBotName@gaiaGameType@gaia@@QAEPB_WXZ
const wchar_t* gaiaGameType::TakeBotName()
{
    if (!m_botNames)
        return L"Bot";
    return m_botNames->TakeRandomName();
}

// Takes a given bot name out of the table, or the next free one when it is in use.
// FUNCTION: 00592ba0 ?TakeBotName@gaiaGameType@gaia@@QAEPB_WABVSharedWString@@@Z
const wchar_t* gaiaGameType::TakeBotName(const SharedWString& name)
{
    if (!m_botNames)
        return L"Bot";
    return m_botNames->TakeName(name);
}

// Adds a name to the table of bot names of the game mode, if there is one.
// FUNCTION: 00593520 ?AddBotName@gaiaGameType@gaia@@QAEXPB_W@Z
void gaiaGameType::AddBotName(const wchar_t* name)
{
    if (m_botNames)
        m_botNames->Add(name);
}

// FUNCTION: 00592de0 ??0botNameTable@gaia@@QAE@PAVClassData@@@Z
botNameTable::botNameTable(ClassData* classData) : Node(classData) {}

// FUNCTION: 00592e50 ??1botNameTable@gaia@@UAE@XZ
// FUNCTION: 00593090 ??_GbotNameTable@gaia@@UAEPAXI@Z
botNameTable::~botNameTable() {}

// FUNCTION: 00593060 ?Create@botNameTable@gaia@@SAPAXW4HandlePool@@@Z
void* botNameTable::Create(HandlePool pool) { return new (pool) botNameTable(s_class); }

// FUNCTION: 00593100 ?RegisterClass@botNameTable@gaia@@SAXXZ
void botNameTable::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::botNameTable", Node::s_class, kClassGroupGaia, 0x67, 1, s_nameVersions, Create);
}

// Loads the names in the language of the player.
// FUNCTION: 00593200 ?Load@botNameTable@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void botNameTable::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(1))
        IO::ReadValue(stream, m_textFiles);
    else
    {
        // Older files have a fixed number of languages.
        m_textFiles.Resize(11);
        stream->ReadBytes(m_textFiles.GetData(), sizeof(ResourceId));
    }
    IO::ReadValue(stream, m_texts);
    int count = m_texts.GetSize();
    for (int i = 0; i < count; ++i)
        m_texts[i].Load(m_textFiles);
    for (int i = 0; i < count; ++i)
        m_names.push_back(m_texts[i].GetText());
    m_isTaken.resize(count, false);
}

// FUNCTION: 00591c90 ?Save@botNameTable@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void botNameTable::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_textFiles);
    IO::WriteValue(stream, m_texts);
}

// Finds the place of a name in the list of bot names; returns -1 if it is not there.
// FUNCTION: 00590fb0 ?Find@botNameTable@gaia@@AAEHPB_W@Z
int botNameTable::Find(const wchar_t* name)
{
    int count = GetNumNames();
    for (int i = 0; i < count; ++i)
    {
        if (wcscmp(m_names[i].GetText(), name) == 0)
            return i;
    }
    return -1;
}

// Whether a player of the match has the name, whatever its capital letters.
// FUNCTION: 00591880 ?IsPlayerName@botNameTable@gaia@@AAE_NPB_W@Z
bool botNameTable::IsPlayerName(const wchar_t* name)
{
    Netlib::NetworkLockHolder lock;
    Netlib::DyconetHiveState::UserMap& users = g_gameConnection.GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator i = users.Begin();
    Netlib::DyconetHiveState::UserMap::Iterator end = users.End();
    while (i != end)
    {
        Netlib::User* user = i.GetValue();
        i.MoveNext();
        if (_wcsicmp(user->m_name.m_text, name) == 0)
            return true;
    }
    return false;
}

// All names can be given to bots again.
// FUNCTION: 00592390 ?FreeAll@botNameTable@gaia@@QAEXXZ
void botNameTable::FreeAll()
{
    int count = m_isTaken.size();
    for (int i = 0; i < count; ++i)
        m_isTaken[i] = false;
}

// Takes the first free name from the given place on. When all are taken, it is the one at that place.
// FUNCTION: 005923f0 ?TakeFreeName@botNameTable@gaia@@AAEPB_WH@Z
const wchar_t* botNameTable::TakeFreeName(int first)
{
    int count = GetNumNames();
    int i = first;
    do
    {
        if (!m_isTaken[i] && !IsPlayerName(m_names[i].GetText()))
            break;
        if (++i >= count)
            i = 0;
    } while (i != first);
    m_isTaken[i] = true;
    return m_names[i].GetText();
}

// Returns a free bot name, starting to look at a random place of the table, and marks it as used.
// FUNCTION: 005924b0 ?TakeRandomName@botNameTable@gaia@@QAEPB_WXZ
const wchar_t* botNameTable::TakeRandomName()
{
    int count = GetNumNames();
    return TakeFreeName(RandomNumber() % count);
}

// Marks the given bot name as used and returns it, or the next free one; returns zero when the name is not in the table.
// FUNCTION: 00592620 ?TakeName@botNameTable@gaia@@QAEPB_WABVSharedWString@@@Z
const wchar_t* botNameTable::TakeName(const SharedWString& name)
{
    int i = Find(name.GetText());
    if (i == -1)
        return 0;
    return TakeFreeName(i);
}

// Adds a name to the table of bot names and marks it as free.
// FUNCTION: 00593460 ?Add@botNameTable@gaia@@QAEXPB_W@Z
void botNameTable::Add(const wchar_t* name)
{
    m_names.push_back(name);
    m_isTaken.push_back(false);
}
}

// INSTANTIATE: template class std::vector<bool, GaiaAllocator<bool> >;
// INLINE: 00590990 ?_Xlen@?$vector@_NV?$GaiaAllocator@_N@@@std@@IBEXXZ
// INLINE: 005909f0 ??Y?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00590a50 ??G?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QBEHABV01@@Z
// INLINE: 00590aa0 ?capacity@?$vector@IV?$GaiaAllocator@I@@@std@@QBEIXZ
// INLINE: 00590ac0 ??Y?$_Vector_const_iterator@IV?$GaiaAllocator@I@@@std@@QAEAAV01@H@Z
// INLINE: 00590bc0 ?_Dec@?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@IAEXXZ
// INLINE: 00590be0 ?_Inc@?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@IAEXXZ
// INLINE: 00590c00 ??$_Uninit_copy@PAIPAIV?$GaiaAllocator@I@@@std@@YAPAIPAI00AAV?$GaiaAllocator@I@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00590c70 ?size@?$vector@IV?$GaiaAllocator@I@@@std@@QBEIXZ
// INLINE: 00590cb0 ?_Xlen@?$vector@IV?$GaiaAllocator@I@@@std@@KAXXZ
// INLINE: 005910c0 ??4?$_Vb_reference@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@_N@Z
// INLINE: 005910f0 ??B?$_Vb_reference@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QBE_NXZ
// INLINE: 005911d0 ??Y?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 005911f0 ??G?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QBEHABV?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@1@@Z
// INLINE: 00591240 ??Y?$_Vector_iterator@IV?$GaiaAllocator@I@@@std@@QAEAAV01@H@Z
// INLINE: 005912e0 ??4?$_Vb_reference@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 00591320 ??9?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 00591360 ??E?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00591380 ??F?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@XZ
// INLINE: 005913a0 ?ResizeByPointer@?$Array@VDisplayString@@@@QAEXH@Z
// INLINE: 00591470 ??$unchecked_uninitialized_copy@PAIPAIV?$GaiaAllocator@I@@@stdext@@YAPAIPAI00AAV?$GaiaAllocator@I@@@Z
// INLINE: 00591920 ??1?$Array@VDisplayString@@@@QAE@XZ
// INLINE: 005919d0 ??0?$_Vb_iter_base@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAE@PAI@Z
// INLINE: 00591a00 ?erase@?$vector@IV?$GaiaAllocator@I@@@std@@QAE?AV?$_Vector_iterator@IV?$GaiaAllocator@I@@@2@V32@0@Z
// INLINE: 00591a60 ??H?$_Vector_iterator@IV?$GaiaAllocator@I@@@std@@QBE?AV01@H@Z
// INLINE: 00591ba0 ??E?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00591bc0 ??F?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00591be0 ??$_Uninit_move@PAIPAIV?$GaiaAllocator@I@@U_Undefined_move_tag@std@@@std@@YAPAIPAI00AAV?$GaiaAllocator@I@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00591c10 ?_Buy@?$vector@IV?$GaiaAllocator@I@@@std@@IAE_NI@Z
// INLINE: 00591c60 ?_Tidy@?$vector@IV?$GaiaAllocator@I@@@std@@IAEXXZ
// INLINE: 00591cd0 ??0Iterator@?$ObjectList@VEncounter@gaia@@@@QAE@AAV1@@Z
// INLINE: 00591cf0 ?begin@?$vector@_NV?$GaiaAllocator@_N@@@std@@QBE?AV?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@2@XZ
// INLINE: 00591d10 ?end@?$vector@_NV?$GaiaAllocator@_N@@@std@@QBE?AV?$_Vb_const_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@2@XZ
// INLINE: 00591d40 ??H?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 00591d80 ?_Trim@?$vector@_NV?$GaiaAllocator@_N@@@std@@IAEXI@Z
// INLINE: 00591e00 ??$_Copy_opt@V?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@V12@Urandom_access_iterator_tag@2@@std@@YA?AV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@0@V10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00591e70 ??$_Fill@V?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@_N@std@@YAXV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@0@0AB_N@Z
// INLINE: 00591ec0 ??$_Copy_backward_opt@V?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@V12@Urandom_access_iterator_tag@2@@std@@YA?AV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@0@V10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00591f40 ??$_Unchecked_uninitialized_move@PAIPAIV?$GaiaAllocator@I@@@stdext@@YAPAIPAI00AAV?$GaiaAllocator@I@@@Z
// INLINE: 00591f70 ??$_Uninit_fill_n@PAIIIV?$GaiaAllocator@I@@@std@@YAXPAIIABIAAV?$GaiaAllocator@I@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00591fb0 ??1?$vector@IV?$GaiaAllocator@I@@@std@@QAE@XZ
// INLINE: 005921a0 ??1?$vector@_NV?$GaiaAllocator@_N@@@std@@QAE@XZ
// INLINE: 005921e0 ??A?$vector@_NV?$GaiaAllocator@_N@@@std@@QAE?AV?$_Vb_reference@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@1@I@Z
// INLINE: 00592220 ??$copy@V?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@0@V10@00@Z
// INLINE: 00592280 ??$fill@V?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@_N@std@@YAXV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@0@0AB_N@Z
// INLINE: 005922c0 ??$copy_backward@V?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@0@V10@00@Z
// INLINE: 00592320 ??$_Umove@PAI@?$vector@IV?$GaiaAllocator@I@@@std@@IAEPAIPAI00@Z
// INLINE: 00592360 ??$unchecked_uninitialized_fill_n@PAIIIV?$GaiaAllocator@I@@@stdext@@YAXPAIIABIAAV?$GaiaAllocator@I@@@Z
// INLINE: 005924f0 ?erase@?$vector@_NV?$GaiaAllocator@_N@@@std@@QAE?AV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@2@V32@0@Z
// INLINE: 005925a0 ?_Ufill@?$vector@IV?$GaiaAllocator@I@@@std@@IAEPAIPAIIABI@Z
// INLINE: 00592670 ??Y?$ObjectList@VEncounter@gaia@@@@QAEAAV0@PBVEncounter@gaia@@@Z
// INLINE: 005926c0 ?_Insert_n@?$vector@IV?$GaiaAllocator@I@@@std@@IAEXV?$_Vector_iterator@IV?$GaiaAllocator@I@@@2@IABI@Z
// INLINE: 00592be0 ?resize@?$vector@IV?$GaiaAllocator@I@@@std@@QAEXII@Z
// INLINE: 00592c50 ?_Insert_x@?$vector@_NV?$GaiaAllocator@_N@@@std@@IAEIV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@2@I@Z
// INLINE: 00592d40 ?_Insert_n@?$vector@_NV?$GaiaAllocator@_N@@@std@@IAEXV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@2@I_N@Z
// INLINE: 00592f40 ?resize@?$vector@_NV?$GaiaAllocator@_N@@@std@@QAEXI_N@Z
// INLINE: 00592ff0 ?insert@?$vector@_NV?$GaiaAllocator@_N@@@std@@QAE?AV?$_Vb_iterator@V?$vector@_NV?$GaiaAllocator@_N@@@std@@@2@V32@_N@Z
// INLINE: 005930c0 ?push_back@?$vector@_NV?$GaiaAllocator@_N@@@std@@QAEX_N@Z
