// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptGameType.cpp - the name is ours, the exe does not give the original one away.
// The rules of the present game. The functions are at 0x004e5450-0x004e8de1 in the exe.
#include "AdeptGameType.h"
#include "AdeptEntityManager.h"
#include "AdeptMission.h"
#include "DropZone.h"
#include "ErrorList.h"
#include "FDataAggregate.h"
#include "File.h"
#include "GameClock.h"
#include "GameMath.h"
#include "GameTypeMapReference.h"
#include "RandomNumber.h"
#include "ResourceManager.h"
#include "Stream.h"
#include "Team.h"
#include <vector>

Adept::GameType* g_gameType;                                           // 0x0127905c

// Works out the upright box around a turned box.
// FUNCTION: 004e5c50 ?SetAround@Box@@QAEAAU1@ABUTransform@@@Z
Box& Box::SetAround(const Transform& area)
{
    if (AbsoluteValue(area.m_scale.LengthSquared() - g_zero) <= g_epsilon)
    {
        float radius = area.m_position.w;
        min.x = area.m_position.x - radius;
        max.x = area.m_position.x;
        max.x += radius;
        min.y = area.m_position.y - radius;
        max.y = area.m_position.y;
        max.y += radius;
        min.z = area.m_position.z - radius;
        max.z = area.m_position.z;
        max.z += radius;
        return *this;
    }
    Matrix4x3 matrix;
    matrix.SetRotation(area.m_rotation);
    matrix.position = (const Vec3&)area.m_position;
    float x = fabsf(matrix.x.x) * area.m_scale.x + fabsf(matrix.y.x) * area.m_scale.y + fabsf(matrix.z.x) * area.m_scale.z;
    min.x = matrix.position.x - x;
    max.x = matrix.position.x + x;
    float y = fabsf(matrix.x.y) * area.m_scale.x + fabsf(matrix.y.y) * area.m_scale.y + fabsf(matrix.z.y) * area.m_scale.z;
    min.y = matrix.position.y - y;
    max.y = matrix.position.y + y;
    float z = fabsf(matrix.x.z) * area.m_scale.x + fabsf(matrix.y.z) * area.m_scale.y + fabsf(matrix.z.z) * area.m_scale.z;
    min.z = matrix.position.z - z;
    max.z = matrix.position.z + z;
    return *this;
}

// Sets pitch and yaw so that they point along the direction; roll becomes 0.
// FUNCTION: 004e6980 ?LookAlong@Angles@@QAEAAU1@ABUVec3@@@Z
Angles& Angles::LookAlong(const Vec3& direction)
{
    float zero = g_zero;
    float scale = 1.0f / direction.Length();
    Vec3 unit(direction.x * scale, direction.y * scale, direction.z * scale);
    float down = -unit.y;
    float across = sqrtf(g_one - down * down);
    pitch = atan2f(down, across);
    yaw = atan2f(unit.x / across, unit.z / across);
    roll = zero;
    return *this;
}

namespace Adept
{
ReceiverClassData* GameType::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f1fc64

// FUNCTION: 004e5450 ?UnregisterClass@GameType@Adept@@SAXXZ
void GameType::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Clears the mark that the match has started, and two flags whose meaning is not known.
// FUNCTION: 004e5480 ?LeaveMatch@GameType@Adept@@UAEXXZ
void GameType::LeaveMatch()
{
    m_isStarted = false;
    m_unknown5C = false;
    m_unknown5A = false;
}

// Hands the call on to the mission, if one is loaded.
// FUNCTION: 004e5490 ?NotifyCinemas@GameType@Adept@@UAEXXZ
void GameType::NotifyCinemas()
{
    if (g_mission)
        g_mission->NotifyCinemas();
}

// Runs a step of the mission, if one is loaded.
// FUNCTION: 004e54b0 ?UpdateMission@GameType@Adept@@UAEXXZ
void GameType::UpdateMission()
{
    if (g_mission)
        g_mission->Update();
}

// Starts the clock of a round, at the time limit when there is one, else at 0.
// FUNCTION: 004e54d0 ?StartMatch@GameType@Adept@@UAEXXZ
void GameType::StartMatch()
{
    m_isRunning = true;
    m_isStarted = true;
    if (m_hasTimeLimit)
        m_time = m_timeLimit;
    else
        m_time = 0.0;
}

// Whether a player may come back to life: only while the match is not over and when the rules allow it at all.
// FUNCTION: 004e5510 ?CanRespawn@GameType@Adept@@UAE_NPAVPlayer@2@@Z
bool GameType::CanRespawn(Player* player)
{
    if (!IsMatchOver() && m_canRespawn == true)
        return true;
    return false;
}

// FUNCTION: 004e5530 ?EndMatch@GameType@Adept@@UAEX_N@Z
void GameType::EndMatch(bool unknown) {}

// FUNCTION: 004e5560 ?HasNoMission@GameType@Adept@@UAE_NXZ
bool GameType::HasNoMission()
{
    if (GetMission())
        return false;
    return true;
}

// Saves the state of the mission, when there is one.
// FUNCTION: 004e5570 ?SaveState@GameType@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GameType::SaveState(IO::Stream* stream, ErrorList* errors)
{
    Mission* mission = GetMission();
    if (mission)
        mission->SaveState(stream, errors);
}

// Loads the state of the mission, when there is one.
// FUNCTION: 004e5590 ?LoadState@GameType@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GameType::LoadState(IO::Stream* stream, ErrorList* errors)
{
    Mission* mission = GetMission();
    if (mission)
        mission->LoadState(stream, errors);
}

// Closes the scenes of the mission, when there is one.
// FUNCTION: 004e55d0 ?CloseCinemas@GameType@Adept@@UAEXXZ
void GameType::CloseCinemas()
{
    Mission* mission = GetMission();
    if (mission)
        mission->CloseCinemas();
}

// FUNCTION: 004e55f0 ?GetValue@GameType@Adept@@UAEMHH@Z
float GameType::GetValue(int number, int unknown) { return 0.0f; }

// The base class knows no values: the number becomes -1.
// FUNCTION: 004e5600 ?FindValue@GameType@Adept@@UAEHABVSharedWString@@AAH@Z
int GameType::FindValue(const SharedWString& name, int& number)
{
    number = -1;
    return 0;
}

// Calls a function of the object manager whose purpose is not known.
// FUNCTION: 004e6260 ?Activate@GameType@Adept@@UAEXPAVErrorList@@@Z
void GameType::Activate(ErrorList* errors) { g_entityManager->Vf04(); }

// Each frame: counts the remaining time of the round down while the clock is running, and reports the end of the time at 0.
// FUNCTION: 004e6270 ?CheckMatchWon@GameType@Adept@@UAEXXZ
void GameType::CheckMatchWon()
{
    if (m_hasTimeLimit)
    {
        m_time -= g_gameClock->GetExactFrameTime();
        if (m_time < 0.0)
            m_time = 0.0;
    }
    if (m_hasTimeLimit && m_time <= 0.0)
        EndMatch(false);
}

// FUNCTION: 004e6b00 ?RegisterClass@GameType@Adept@@SAXXZ
void GameType::RegisterClass()
{
    g_gameType = 0;
    s_class = new ReceiverClassData(L"Adept::GameType", Receiver::s_class, kClassGroupAdept, 56, 3, s_versions, 0, 0, 0);
}

// FUNCTION: 004e6c00 ??0GameType@Adept@@QAE@PAVClassData@@@Z
GameType::GameType(ClassData* classData) : Receiver(classData), m_unknown40(0xff)
{
    g_gameType = this;
    m_time = 0.0;
    m_isMaster = false;
    m_isRunning = false;
    m_isStarted = false;
    m_unknown5C = false;
    m_unknown5A = false;
    m_canRespawn = false;
    m_unknown30 = 0.0f;
    m_hasTimeLimit = false;
    m_timeLimit = 0.0f;
    m_unknown60 = 16;
    m_unknown68 = false;
    m_unknown40.m_value = 0xff;
}

// FUNCTION: 004e6cd0 ?MayRespawn@GameType@Adept@@UAE_NPAVPlayer@2@@Z
bool GameType::MayRespawn(Player* player) { return false; }

// FUNCTION: 004e6ce0 ?RestoreEquipment@GameType@Adept@@UAEXPAVPlayer@2@@Z
void GameType::RestoreEquipment(Player* player) {}

// FUNCTION: 004e6cf0 ?MarkForRespawn@GameType@Adept@@UAEXPAVPlayer@2@@Z
void GameType::MarkForRespawn(Player* player) {}

// FUNCTION: 004e6d00 ?UseExtraLife@GameType@Adept@@UAEXPAVPlayer@2@@Z
void GameType::UseExtraLife(Player* player) {}

// FUNCTION: 004e6d10 ?Vf1F@GameType@Adept@@UAEXPAVPlayer@2@H@Z
void GameType::Vf1F(Player* player, int amount) {}

// FUNCTION: 004e6d20 ?Vf20@GameType@Adept@@UAEXPAVPlayer@2@H@Z
void GameType::Vf20(Player* player, int amount) {}

// FUNCTION: 004e6d30 ?ApplyNetworkState@GameType@Adept@@UAEXXZ
void GameType::ApplyNetworkState() {}

// FUNCTION: 004e6d50 ?IsMatchOver@GameType@Adept@@UAE_NXZ
bool GameType::IsMatchOver() { return !m_isRunning && m_isStarted; }

// FUNCTION: 004e6d70 ?Vf24@GameType@Adept@@UAE_NXZ
bool GameType::Vf24() { return false; }

// FUNCTION: 004e6d80 ?Vf27@GameType@Adept@@UAEXXZ
void GameType::Vf27() {}

// FUNCTION: 004e6d90 ?Vf28@GameType@Adept@@UAEXXZ
void GameType::Vf28() {}

// FUNCTION: 004e6da0 ?HasToStayDead@GameType@Adept@@UAE_NPAVPlayer@2@@Z
bool GameType::HasToStayDead(Player* player) { return true; }

// FUNCTION: 004e6db0 ?CanRespawnInState@GameType@Adept@@UAE_N_N@Z
bool GameType::CanRespawnInState(bool unknown) { return true; }

// FUNCTION: 004e6dc0 ?Vf2B@GameType@Adept@@UAE_NXZ
bool GameType::Vf2B() { return true; }

// FUNCTION: 004e6dd0 ?ShowStatistics@GameType@Adept@@UAEX_N@Z
void GameType::ShowStatistics(bool isShown) {}

// FUNCTION: 004e6de0 ?Vf2D@GameType@Adept@@UAEHUUnknown2D@12@@Z
int GameType::Vf2D(Unknown2D unknown) { return 0; }

// FUNCTION: 004e6df0 ?Vf2E@GameType@Adept@@UAEMXZ
float GameType::Vf2E() { return 0.0f; }

// FUNCTION: 004e6e00 ?Vf2F@GameType@Adept@@UAEHXZ
int GameType::Vf2F() { return 0; }

// FUNCTION: 004e6e10 ?Vf30@GameType@Adept@@UAEMXZ
float GameType::Vf30() { return 0.0f; }

// FUNCTION: 004e6e20 ?Vf31@GameType@Adept@@UAEMXZ
float GameType::Vf31() { return 0.0f; }

// FUNCTION: 004e6e30 ?GetAttackingTeam@GameType@Adept@@UAE?AUTeamId@@XZ
TeamId GameType::GetAttackingTeam() { return TeamId(0xff); }

// FUNCTION: 004e6e50 ?GetDefendingTeam@GameType@Adept@@UAE?AUTeamId@@XZ
TeamId GameType::GetDefendingTeam() { return TeamId(0xff); }

// FUNCTION: 004e6e70 ?Vf35@GameType@Adept@@UAE_NXZ
bool GameType::Vf35() { return true; }

// FUNCTION: 004e6e80 ?OrderStartWeapons@GameType@Adept@@UAE_NPAVEntity@2@@Z
bool GameType::OrderStartWeapons(Entity* character) { return false; }

// FUNCTION: 004e6e90 ?GiveModeItem@GameType@Adept@@UAEXPAVPlayer@2@_N@Z
void GameType::GiveModeItem(Player* player, bool isForNextLife) {}

// FUNCTION: 004e6ea0 ?IsNotArtifact@GameType@Adept@@UAE_NABUResourceId@@@Z
bool GameType::IsNotArtifact(const ResourceId& weapon) { return true; }

// FUNCTION: 004e6eb0 ?GiveRaceAbilities@GameType@Adept@@UAEXPAVEntity@2@PAVPlayer@2@@Z
void GameType::GiveRaceAbilities(Entity* character, Player* player) {}

// FUNCTION: 004e6ec0 ?CanBuy@GameType@Adept@@UAE_NPAVPlayer@2@@Z
bool GameType::CanBuy(Player* player) { return true; }

// FUNCTION: 004e6ed0 ?Vf3B@GameType@Adept@@UAEABUResourceId@@XZ
const ResourceId& GameType::Vf3B() { return g_noResource; }

// FUNCTION: 004e6ee0 ?Vf3C@GameType@Adept@@UAEXHHH@Z
void GameType::Vf3C(int unknown1, int unknown2, int unknown3) {}

// FUNCTION: 004e6ef0 ?StartNewMatch@GameType@Adept@@UAEXXZ
void GameType::StartNewMatch() {}

// FUNCTION: 004e6f00 ?GetNumTeams@GameType@Adept@@UAEHXZ
int GameType::GetNumTeams() { return m_teams.GetSize(); }

// FUNCTION: 004e6f10 ?GetNumMaps@GameType@Adept@@UAEHXZ
int GameType::GetNumMaps() { return m_maps.GetSize(); }

// Sets the game type back to the start: clock at 0 and all teams reset.
// FUNCTION: 004e6f20 ?Reset@GameType@Adept@@UAEX_N@Z
void GameType::Reset(bool isMaster)
{
    m_time = 0.0;
    m_isRunning = false;
    m_isStarted = false;
    int num = m_teams.GetSize();
    for (int i = 0; i < num; ++i)
    {
        Team* team = m_teams[i].LookUp();
        if (team)
            team->ResetScore();
    }
    m_unknown5A = true;
}

// Returns the other team, the one that is not the given team.
// FUNCTION: 004e6fa0 ?GetOtherTeam@GameType@Adept@@QBEPAVTeam@2@PBV32@@Z
Team* GameType::GetOtherTeam(const Team* team) const
{
    int num = m_teams.GetSize();
    for (int i = 0; i < num; ++i)
    {
        Team* other = m_teams[i].LookUp();
        if (other != team)
            return other;
    }
    return 0;
}

// Finds the team that the number stands for, also when it is the number of a part of the team.
// FUNCTION: 004e7010 ?FindTeam@GameType@Adept@@QAEPAVTeam@2@ABUTeamId@@@Z
Team* GameType::FindTeam(const TeamId& id)
{
    int num = m_teams.GetSize();
    for (int i = 0; i < num; ++i)
    {
        Team* team = m_teams[i].LookUp();
        if (team && team->GetId().IsAlly(id))
            return team;
        // ORIGINAL BUG: when the team is gone this reads from the address 0x2c.
        if (team->GetId().HasSubgroup(id))
            return team;
    }
    return 0;
}

// FUNCTION: 004e70e0 ?GetTeam@GameType@Adept@@QBEPAVTeam@2@H@Z
Team* GameType::GetTeam(int i) const { return m_teams[i].LookUp(); }

// FUNCTION: 004e7140 ?GetMapTitle@GameType@Adept@@UAEABVDisplayString@@H@Z
const DisplayString& GameType::GetMapTitle(int map) { return m_maps[map].LookUp()->GetTitle(); }

// Returns a text from the entry of a map in the list of maps; what it says is not known.
// FUNCTION: 004e71a0 ?Vf43@GameType@Adept@@UAEABVSharedString@@H@Z
const SharedString& GameType::Vf43(int map) { return m_maps[map].LookUp()->GetUnknown38(); }

// Returns the team with the highest score, or nothing when there are no teams.
// FUNCTION: 004e7200 ?GetLeadingTeam@GameType@Adept@@QBEPAVTeam@2@XZ
Team* GameType::GetLeadingTeam() const
{
    int num = m_teams.GetSize();
    if (num == 0)
        return 0;
    long best = 0x80000000;
    Team* leader = 0;
    for (int i = 0; i < num; ++i)
    {
        Team* team = m_teams[i].LookUp();
        if (team && team->GetScore() > best)
        {
            best = team->GetScore();
            leader = team;
        }
    }
    return leader;
}

// The number of players in the leading team and the other one.
// FUNCTION: 004e72a0 ?GetNumPlayers@GameType@Adept@@QBEHXZ
int GameType::GetNumPlayers() const
{
    Team* leader = GetLeadingTeam();
    Team* other = GetOtherTeam(leader);
    int num = 0;
    if (leader)
        num = leader->GetPlayers().GetCount();
    if (other)
        num += other->GetPlayers().GetCount();
    return num;
}

// FUNCTION: 004e75f0 ??1GameType@Adept@@UAE@XZ
// FUNCTION: 004e84a0 ??_GGameType@Adept@@UAEPAXI@Z
GameType::~GameType()
{
    g_gameType = 0;
    int numTeams = m_teams.GetSize();
    for (int i = 0; i < numTeams; ++i)
    {
        Team* team = m_teams[i].LookUp();
        if (team)
            team->Release();
    }
    m_teams.Resize(0);
    int numMaps = m_maps.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        GameTypeMapReference* map = m_maps[i].LookUp();
        if (map)
            map->Release();
    }
    m_maps.Resize(0);
    m_banks->UnloadBanks();
    m_banks->Release();
}

// Loads the rules, the teams, the texts and the list of maps.
// FUNCTION: 004e77a0 ?Load@GameType@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GameType::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Receiver::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_canRespawn);
    IO::ReadValue(stream, m_unknown30);
    IO::ReadValue(stream, m_hasTimeLimit);
    IO::ReadValue(stream, m_timeLimit);
    int num;
    IO::ReadValue(stream, num);
    m_teams.Resize(num);
    for (int i = 0; i < num; ++i)
    {
        ObjectHandle<Team>& team = m_teams[i];
        team = (Team*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    IO::ReadValue(stream, m_title);
    if (key.IsFromVersion(2))
        IO::ReadValue(stream, m_texts);
    else
    {
        // Older files only hold the English texts.
        m_texts.Resize(11);
        stream->ReadBytes(m_texts.GetData(), sizeof(ResourceId));
    }
    m_title.Load(m_texts);
    IO::ReadValue(stream, num);
    m_maps.Resize(num);
    for (int i = 0; i < num; ++i)
    {
        ObjectHandle<GameTypeMapReference>& map = m_maps[i];
        map = (GameTypeMapReference*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    IO::ReadValue(stream, m_unknown60);
    if (key.IsFromVersion(1))
    {
        m_banks = (FDataAggregate*)CreateFromStream(stream, errors, (HandlePool)4, FDataAggregate::s_class);
        m_banks->LoadBanks();
    }
    else
        m_banks = (FDataAggregate*)FDataAggregate::Create((HandlePool)4);
    if (key.IsFromVersion(3))
        IO::ReadValue(stream, m_unknown40);
}

// Builds the name of a map from the map list for display.
// FUNCTION: 004e7b90 ?GetMapName@GameType@Adept@@QBE?AVSharedString@@H@Z
SharedString GameType::GetMapName(int map) const
{
    GameTypeMapReference* reference = m_maps[map].LookUp();
    SharedString package(reference->GetPackage());
    SharedString world(reference->GetWorld());
    SharedString secondPackage(reference->GetSecondPackage());
    if (secondPackage.IsBlank())
        return package + ":" + world;
    return package + ":" + world + ":" + secondPackage;
}

// Checks whether the first data package of a map may be opened and its files exist.
// FUNCTION: 004e7e50 ?HasPackage@GameType@Adept@@UAE_NH@Z
bool GameType::HasPackage(int map)
{
    SharedString package = m_maps[map].LookUp()->GetPackage();
    if (package.IsBlank())
        return false;
    if (IsPackageBlocked(package))
        return false;
    if (!FileExists(g_resourceManager->GetPath(package + ".toc").GetText()) || !FileExists(g_resourceManager->GetPath(package + ".data").GetText()))
        return false;
    return true;
}

// Checks whether the second data package of a map may be opened and its files exist.
// FUNCTION: 004e8100 ?HasSecondPackage@GameType@Adept@@UAE_NH@Z
bool GameType::HasSecondPackage(int map)
{
    SharedString package = m_maps[map].LookUp()->GetSecondPackage();
    if (package.IsBlank())
        return false;
    if (IsPackageBlocked(package))
        return false;
    if (!FileExists(g_resourceManager->GetPath(package + ".toc").GetText()) || !FileExists(g_resourceManager->GetPath(package + ".data").GetText()))
        return false;
    return true;
}

// Saves the rules, the teams, the texts and the list of maps.
// FUNCTION: 004e84d0 ?Save@GameType@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GameType::Save(IO::Stream* stream, ErrorList* errors)
{
    Receiver::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_canRespawn);
    IO::WriteValue(stream, m_unknown30);
    IO::WriteValue(stream, m_hasTimeLimit);
    IO::WriteValue(stream, m_timeLimit);
    int num = m_teams.GetSize();
    IO::WriteValue(stream, num);
    for (int i = 0; i < num; ++i)
        m_teams[i].LookUp()->SaveWithLength(stream, errors);
    IO::WriteValue(stream, m_title);
    IO::WriteValue(stream, m_texts);
    num = m_maps.GetSize();
    IO::WriteValue(stream, num);
    for (int i = 0; i < num; ++i)
        m_maps[i].LookUp()->SaveWithLength(stream, errors);
    IO::WriteValue(stream, m_unknown60);
    m_banks->SaveWithLength(stream, errors);
    IO::WriteValue(stream, m_unknown40);
}

// Picks a random drop zone of the team, or any when the team has none, and gives its middle and the direction to its target.
// FUNCTION: 004e89b0 ?PickSpawnPoint@GameType@Adept@@UAEXABUTeamId@@HAAUVec3@@AAUAngles@@H@Z
void GameType::PickSpawnPoint(const TeamId& team, int unused, Vec3& position, Angles& angles, int unused2)
{
    position = Vec3::Origin();
    angles = Angles::None();
    Mission* mission = GetMission();
    int num = mission->GetNumDropZones();
    std::vector<DropZone*, HeapAllocator<DropZone*> > dropZones;
    for (int i = 0; i < num; ++i)
    {
        if (team.m_value == 0xff)
            dropZones.push_back(mission->GetDropZone(i));
        else if (mission->GetDropZone(i)->GetTeam().m_value == team.m_value)
            dropZones.push_back(mission->GetDropZone(i));
    }
    DropZone* dropZone;
    if (dropZones.empty())
        dropZone = mission->GetDropZone(RandomNumber() % num);
    else
        dropZone = dropZones[RandomNumber() % (int)dropZones.size()];
    if (dropZone)
    {
        Box box(dropZone->GetArea());
        Vec3 center;
        box.GetCenter(center);
        position = center;
        angles.LookAlong(dropZone->GetTarget() - position);
    }
}
}

// Copies of inline functions that the exe holds between the functions of this file.
// INSTANTIATE: template class std::vector<Adept::DropZone*, HeapAllocator<Adept::DropZone*> >;
// INLINE: 004e5670 ?size@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QBEIXZ
// INLINE: 004e5690 ??A?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAEAAPAVDropZone@Adept@@I@Z
// INLINE: 004e56c0 ??0?$Array@V?$ObjectHandle@VGameTypeMapReference@Adept@@@@@@QAE@XZ
// INLINE: 004e56d0 ?capacity@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QBEIXZ
// INLINE: 004e5700 ??0?$HeapAllocator@PAVDropZone@Adept@@@@QAE@ABV0@@Z
// INLINE: 004e5710 ?max_size@?$HeapAllocator@PAVDropZone@Adept@@@@QBEIXZ
// INLINE: 004e5720 ??0?$_Vector_const_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE@PAPAVDropZone@Adept@@@Z
// INLINE: 004e57a0 ??$_Ptr_cat@PAPAVDropZone@Adept@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVDropZone@Adept@@0@Z
// INLINE: 004e57b0 ??$_Destroy_range@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@YAXPAPAVDropZone@Adept@@0AAV?$HeapAllocator@PAVDropZone@Adept@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 004e57c0 ??$_Fill@PAPAVDropZone@Adept@@PAV12@@std@@YAXPAPAVDropZone@Adept@@0ABQAV12@@Z
// INLINE: 004e5830 ??$_Copy_backward_opt@PAPAVDropZone@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVDropZone@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004e5860 ??$_Iter_random@PAPAVDropZone@Adept@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVDropZone@Adept@@0@Z
// INLINE: 004e5870 ??$_Fill_n@PAPAVDropZone@Adept@@IPAV12@@std@@YAXPAPAVDropZone@Adept@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004e58a0 ??$_Uninit_copy@PAPAVDropZone@Adept@@PAPAV12@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@YAPAPAVDropZone@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVDropZone@Adept@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004e61d0 ?GetPackage@GameTypeMapReference@Adept@@QBEABVSharedString@@XZ
// INLINE: 004e61e0 ?GetScore@Team@Adept@@QBEJXZ
// INLINE: 004e61f0 ?GetId@Team@Adept@@QBEABUTeamId@@XZ
// INLINE: 004e6200 ?GetSecondPackage@GameTypeMapReference@Adept@@QBEABVSharedString@@XZ
// INLINE: 004e6210 ?GetUnknown38@GameTypeMapReference@Adept@@QBEABVSharedString@@XZ
// INLINE: 004e6220 ?GetWorld@GameTypeMapReference@Adept@@QBEABVSharedString@@XZ
// INLINE: 004e6240 ?GetSize@?$Array@V?$ObjectHandle@VGameTypeMapReference@Adept@@@@@@QBEHXZ
// INLINE: 004e62c0 ??0?$Array@V?$ObjectHandle@VTeam@Adept@@@@@@QAE@XZ
// INLINE: 004e6300 ??1?$Array@V?$ObjectHandle@VGameTypeMapReference@Adept@@@@@@QAE@XZ
// INLINE: 004e6330 ??1?$Array@V?$ObjectHandle@VTeam@Adept@@@@@@QAE@XZ
// INLINE: 004e6370 ?LookUp@?$ObjectHandle@VDropZone@Adept@@@@QBEPAVDropZone@Adept@@XZ
// INLINE: 004e63c0 ??4?$ObjectHandle@VTeam@Adept@@@@QAEAAV0@PBVTeam@Adept@@@Z
// INLINE: 004e63e0 ?LookUp@?$ObjectHandle@VTeam@Adept@@@@QBEPAVTeam@Adept@@XZ
// INLINE: 004e6450 ?LookUp@?$ObjectHandle@VGameTypeMapReference@Adept@@@@QBEPAVGameTypeMapReference@Adept@@XZ
// INLINE: 004e64f0 ?_Xlen@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@KAXXZ
// INLINE: 004e6550 ?deallocate@?$HeapAllocator@PAVDropZone@Adept@@@@QAEXPAPAVDropZone@Adept@@I@Z
// INLINE: 004e6570 ??G?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@1@@Z
// INLINE: 004e6580 ??Y?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 004e6660 ??$fill@PAPAVDropZone@Adept@@PAV12@@std@@YAXPAPAVDropZone@Adept@@0ABQAV12@@Z
// INLINE: 004e6840 ??$_Move_backward_opt@PAPAVDropZone@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVDropZone@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004e6870 ??$_Fill_n@PAPAVDropZone@Adept@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVDropZone@Adept@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004e7320 ?end@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@2@XZ
// INLINE: 004e7330 ?begin@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@2@XZ
// INLINE: 004e7340 ?_Destroy@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@IAEXPAPAVDropZone@Adept@@0@Z
// INLINE: 004e7370 ??H?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QBE?AV01@H@Z
// INLINE: 004e7390 ?Resize@?$Array@V?$ObjectHandle@VGameTypeMapReference@Adept@@@@@@QAEXH@Z
// INLINE: 004e7440 ?Resize@?$Array@V?$ObjectHandle@VTeam@Adept@@@@@@QAEXH@Z
// INLINE: 004e7500 ??$_Unchecked_move_backward@PAPAVDropZone@Adept@@PAPAV12@@stdext@@YAPAPAVDropZone@Adept@@PAPAV12@00@Z
// INLINE: 004e7590 ??$unchecked_fill_n@PAPAVDropZone@Adept@@IPAV12@@stdext@@YAXPAPAVDropZone@Adept@@IABQAV12@@Z
// INLINE: 004e8400 ?_Tidy@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@IAEXXZ
// INLINE: 004e8440 ??$_Uninit_fill_n@PAPAVDropZone@Adept@@IPAV12@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@YAXPAPAVDropZone@Adept@@IABQAV12@AAV?$HeapAllocator@PAVDropZone@Adept@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004e8470 ??$unchecked_uninitialized_copy@PAPAVDropZone@Adept@@PAPAV12@V?$HeapAllocator@PAVDropZone@Adept@@@@@stdext@@YAPAPAVDropZone@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVDropZone@Adept@@@@@Z
// INLINE: 004e8670 ??0?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE@XZ
// INLINE: 004e8680 ??1?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE@XZ
// INLINE: 004e86b0 ??$unchecked_uninitialized_fill_n@PAPAVDropZone@Adept@@IPAV12@V?$HeapAllocator@PAVDropZone@Adept@@@@@stdext@@YAXPAPAVDropZone@Adept@@IABQAV12@AAV?$HeapAllocator@PAVDropZone@Adept@@@@@Z
// INLINE: 004e86e0 ??$_Ucopy@PAPAVDropZone@Adept@@@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@IAEPAPAVDropZone@Adept@@PAPAV23@00@Z
// INLINE: 004e8720 ?_Ufill@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@IAEPAPAVDropZone@Adept@@PAPAV34@IABQAV34@@Z
// INLINE: 004e8910 ?insert@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@2@V32@ABQAVDropZone@Adept@@@Z
// INLINE: 004e8960 ?push_back@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAEXABQAVDropZone@Adept@@@Z
