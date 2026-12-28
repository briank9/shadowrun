// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeDeathMatch.cpp - the name is ours, the exe does not give the original one away.
// The mode Attrition with its artifact.
// The functions are at 0x00761290-0x00764461 in the exe.
#include "GameMemory.h"
#include "SrGameTypeDeathMatch.h"
#include "AdeptJointElement.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "GameLog.h"
#include "NetLock.h"
#include "RandomNumber.h"
#include "BipedModel.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "Dialogue.h"
#include "SrMissionEffect.h"
#include "SrObjectManager.h"
#include "SrOrderFormWeapon.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "Team.h"

namespace sr
{
Adept::ReceiverClassData* srGameTypeDeathMatch::s_class;

static const unsigned short s_versions[] = { 0, 14, 21, 27, 34 };          // 0x00f486a0

// FUNCTION: 00761290 ?UnregisterClass@srGameTypeDeathMatch@sr@@SAXXZ
void srGameTypeDeathMatch::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007612c0 ??1srGameTypeDeathMatch@sr@@UAE@XZ
srGameTypeDeathMatch::~srGameTypeDeathMatch() {}

// FUNCTION: 00761330 ?GetCarriedThing@srGameTypeDeathMatch@sr@@UAEABV?$ObjectHandle@VWeapon@sr@@@@H@Z
const ObjectHandle<Weapon>& srGameTypeDeathMatch::GetCarriedThing(int number) { return m_artifact; }

// FUNCTION: 00761340 ?GetNumCarriedThings@srGameTypeDeathMatch@sr@@UAEHXZ
int srGameTypeDeathMatch::GetNumCarriedThings() { return 1; }

// Returns the opposite of the answer of virtual function 26 of the object to the same question.
// FUNCTION: 00761350 ?HasToStayDead@srGameTypeDeathMatch@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeDeathMatch::HasToStayDead(Adept::Player* player) { return !CanRespawn(player); }

// FUNCTION: 00761370 ?Vf35@srGameTypeDeathMatch@sr@@UAE_NXZ
bool srGameTypeDeathMatch::Vf35() { return false; }

// FUNCTION: 00761380 ?GetGoalArea@srGameTypeDeathMatch@sr@@UAEPAVAreaOfOperation@gaia@@ABUTeamId@@@Z
gaia::AreaOfOperation* srGameTypeDeathMatch::GetGoalArea(const TeamId& team) { return 0; }

// FUNCTION: 00761720 ??_GsrGameTypeDeathMatch@sr@@UAEPAXI@Z

// Start of the running round in the deathmatch mode.
// FUNCTION: 00761750 ?EnterRunning@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::EnterRunning()
{
    srGameType::EnterRunning();
    m_wasNearHome = true;
    m_isNearHome = true;
    m_unknown414 = false;
    m_hasLeftHome = false;
    m_isAtHome = true;
    m_isPickupAnnounced = false;
    m_isDropAnnounced = false;
    m_firstCarrier.Clear();
}

// Asks each player for the equipment that was saved for them; runs before a match.
// FUNCTION: 007617a0 ?RequestAllEquipment@srGameTypeDeathMatch@sr@@AAEXXZ
void srGameTypeDeathMatch::RequestAllEquipment()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player)
                player->RequestSavedEquipment();
        }
    }
}

// The player gets the noted equipment. When the rules do not let everybody come back, that costs his team an extra life.
// FUNCTION: 00761820 ?RestoreEquipment@srGameTypeDeathMatch@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameTypeDeathMatch::RestoreEquipment(Adept::Player* player)
{
    srPlayer* own = (srPlayer*)player;
    if (!IsRoundRunning())
        return;
    if (own->IsA(humanPlayer::s_class) && m_humansRespawn)
    {
        own->RequestSavedEquipment();
        own->m_unknown239 = true;
        return;
    }
    if (m_canRespawn)
    {
        own->RequestSavedEquipment();
        own->m_unknown239 = true;
        return;
    }
    if (m_unknown2C0 > 0)
    {
        TeamId extra = m_unknown2C4;
        if (own->GetTeam().m_value == extra.m_value)
        {
            own->RequestSavedEquipment();
            SendExtraLives(m_unknown2C0 - 1, TeamId(m_unknown2C4));
        }
    }
    own->m_unknown239 = true;
}

// By the setting for persons or with an extra life of the team.
// FUNCTION: 007618c0 ?CanRespawn@srGameTypeDeathMatch@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeDeathMatch::CanRespawn(Adept::Player* player)
{
    if (player)
    {
        if (player->IsA(humanPlayer::s_class) && m_humansRespawn && CountAlive(player->GetTeam()))
            return true;
        if (m_unknown2C0 > 0 && IsRoundRunning())
        {
            TeamId extra = m_unknown2C4;
            if (player->GetTeam().m_value == extra.m_value && GetTimeInState() > 5.0)
                return true;
        }
    }
    return srGameType::CanRespawn(player);
}

// Gives a player the item of this mode that is set in the rules.
// FUNCTION: 00761950 ?GiveModeItem@srGameTypeDeathMatch@sr@@UAEXPAVPlayer@Adept@@_N@Z
void srGameTypeDeathMatch::GiveModeItem(Adept::Player* player, bool isForNextLife)
{
    if (player->IsA(srPlayer::s_class))
        ((srPlayer*)player)->SetSavedWeapon(m_modeItem, 0, 0, 0, isForNextLife);
}

// FUNCTION: 00761ba0 ??0srGameTypeDeathMatch@sr@@QAE@PAVClassData@@@Z
srGameTypeDeathMatch::srGameTypeDeathMatch(ClassData* classData) : srGameType(classData)
{
    m_endEffects0[0] = g_noResource;
    m_endEffects0[1] = g_noResource;
    m_endEffects1[0] = g_noResource;
    m_endEffects1[1] = g_noResource;
    m_endEffects2[0] = g_noResource;
    m_endEffects2[1] = g_noResource;
    m_endEffects3[0] = g_noResource;
    m_endEffects3[1] = g_noResource;
    m_hasArtifact = false;
    m_artifactModel = g_noResource;
    m_returnDelay = 15.0f;
    m_lastCarried = 0.0;
    m_isAtHome = false;
    m_isReturnDue = false;
}

// FUNCTION: 00761de0 ?Load@srGameTypeDeathMatch@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeDeathMatch::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srGameType::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_modeItem);
        IO::ReadValue(stream, m_endEffects0[0]);
        IO::ReadValue(stream, m_endEffects0[1]);
        if (key.IsFromVersion(21))
        {
            IO::ReadValue(stream, m_hasArtifact);
            IO::ReadValue(stream, m_artifactText);
        }
        if (key.IsFromVersion(27))
        {
            IO::ReadValue(stream, m_endEffects1[0]);
            IO::ReadValue(stream, m_endEffects1[1]);
            IO::ReadValue(stream, m_endEffects2[0]);
            IO::ReadValue(stream, m_endEffects2[1]);
            IO::ReadValue(stream, m_endEffects3[0]);
            IO::ReadValue(stream, m_endEffects3[1]);
        }
        m_artifactText.Load(GameType::m_texts);
        if (key.IsFromVersion(34))
            IO::ReadValue(stream, m_returnDelay);
    }
}

// FUNCTION: 00761f30 ?Save@srGameTypeDeathMatch@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameTypeDeathMatch::Save(IO::Stream* stream, ErrorList* errors)
{
    srGameType::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_modeItem);
        IO::WriteValue(stream, m_endEffects0[0]);
        IO::WriteValue(stream, m_endEffects0[1]);
        IO::WriteValue(stream, m_hasArtifact);
        IO::WriteValue(stream, m_artifactText);
        IO::WriteValue(stream, m_endEffects1[0]);
        IO::WriteValue(stream, m_endEffects1[1]);
        IO::WriteValue(stream, m_endEffects2[0]);
        IO::WriteValue(stream, m_endEffects2[1]);
        IO::WriteValue(stream, m_endEffects3[0]);
        IO::WriteValue(stream, m_endEffects3[1]);
        IO::WriteValue(stream, m_returnDelay);
    }
}

// Takes the artifact over as soon as it is there.
// FUNCTION: 00762030 ?StepPrepare@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::StepPrepare()
{
    if (m_artifact.LookUp() || !m_hasArtifact)
        return srGameType::StepPrepare();
    m_artifact = GetObjectManager()->GetArtifact().Get();
    Weapon* artifact = m_artifact.Get();
    if (artifact)
    {
        const Vec3& place = artifact->GetElement()->GetWorldPlace().position;
        m_lastPlace = Vec3(place.x, place.y, place.z);
    }
}

// Passes a call on to the artifact, when it exists.
// FUNCTION: 00762100 ?RemoveArtifact@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::RemoveArtifact()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact)
        artifact->Condemn();
}

// Remembers the artifact and its place.
// FUNCTION: 00762160 ?SetArtifact@srGameTypeDeathMatch@sr@@AAEXPBVWeapon@2@@Z
void srGameTypeDeathMatch::SetArtifact(const Weapon* artifact)
{
    if (artifact)
        m_artifactModel = artifact->GetModelId();
    if (!m_artifact.LookUp())
    {
        if (!artifact)
        {
            m_artifact = 0;
            return;
        }
        m_isNearHome = true;
        m_wasNearHome = true;
        m_lastPlace = artifact->GetElement()->GetWorldPlace().position;
    }
    m_artifact = artifact;
}

// Tells whether the artifact is carried by a player of a given team.
// FUNCTION: 00762230 ?IsCarriedBy@srGameTypeDeathMatch@sr@@UAE_NABVPlayerIdentifier@Adept@@@Z
bool srGameTypeDeathMatch::IsCarriedBy(const Adept::PlayerIdentifier& player)
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact && artifact->IsCarried())
    {
        srPlayer* carrier = artifact->GetHolder().Get()->GetPlayer().Get();
        if (carrier)
            return carrier->GetId() == player;
    }
    return false;
}

// After a round: notes the equipment of those who are alive or have to stay dead.
// FUNCTION: 007622b0 ?SaveEquipmentOfPlayers@srGameTypeDeathMatch@sr@@AAEX_N@Z
void srGameTypeDeathMatch::SaveEquipmentOfPlayers(bool isForNextLife)
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player)
            {
                Biped* character = player->GetBiped().LookUp();
                if (character && (character->IsAlive(character->LookUpModel()) || !CanRespawn(player)))
                    player->SaveEquipment(isForNextLife);
            }
        }
    }
}

// Returns the network number of the artifact, or 0 without one.
// FUNCTION: 00762400 ?GetArtifactIndex@srGameTypeDeathMatch@sr@@UAEFXZ
short srGameTypeDeathMatch::GetArtifactIndex()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact)
        return (short)artifact->GetHandle();
    return 0;
}

// A machine that does not run the rules learns here which object the artifact is.
// FUNCTION: 00762460 ?TakeArtifact@srGameTypeDeathMatch@sr@@UAEXG@Z
void srGameTypeDeathMatch::TakeArtifact(unsigned short index)
{
    if (!m_isMaster && index)
    {
        ObjectHandle<Weapon> handle;
        Weapon* artifact = (Weapon*)((NodeHandle&)handle).SetFromIndex(index);
        if (artifact)
            SetArtifact(artifact);
    }
}

// FUNCTION: 007624a0 ?IsArtifactCarried@srGameTypeDeathMatch@sr@@UAE_NXZ
bool srGameTypeDeathMatch::IsArtifactCarried()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact && artifact->IsCarried())
        return true;
    return false;
}

// FUNCTION: 00762600 ?Create@srGameTypeDeathMatch@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeDeathMatch::Create(HandlePool pool) { return new (pool) srGameTypeDeathMatch(s_class); }

// Brings a dropped artifact back after a while.
// FUNCTION: 00762630 ?UpdateMission@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::UpdateMission()
{
    srGameType::UpdateMission();
    if (m_unknown5C && m_isRunning && m_isMaster)
    {
        Weapon* artifact = m_artifact.Get();
        if (m_isReturnDue && artifact)
            ReturnArtifact(artifact);
        if (IsRoundRunning() && artifact)
        {
            if (!artifact->IsCarried() && !m_isAtHome && g_gameClock->GetExactTime() - m_lastCarried >= m_returnDelay)
                ReturnArtifact(artifact);
        }
        if (IsRoundRunning() || m_state == Adept::kGameRoundOver)
            SaveEquipmentOfPlayers(false);
    }
}

// Takes the artifact away from its carrier.
// FUNCTION: 00762700 ?EnterRoundOver@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::EnterRoundOver()
{
    srGameType::EnterRoundOver();
    {
        TeamId none(0xff);
        m_lastCarryingTeam = none;
    }
    Weapon* artifact = m_artifact.LookUp();
    if (m_isMaster && artifact)
    {
        artifact->RequestTeam(TeamId(0xff));
        if (artifact->IsCarried())
        {
            srPlayer* player = artifact->GetHolder().Get()->GetPlayer().Get();
            if (player)
            {
                Biped* character = player->GetBiped().Get();
                if (character)
                {
                    m_lastCarryingTeam = character->GetTeam();
                    character->DropWeapon(artifact);
                    {
                        TeamId none(0xff);
                        m_lastTeam = none;
                    }
                }
            }
        }
    }
    Forget(m_artifact);
}

// Puts the artifact back to its first place, out of the hands of a carrier if there is one.
// FUNCTION: 00762830 ?ReturnArtifact@srGameTypeDeathMatch@sr@@UAEXPAVWeapon@2@@Z
void srGameTypeDeathMatch::ReturnArtifact(Weapon* artifact)
{
    if (artifact->IsCarried())
    {
        artifact->GetHolder().Get()->DropWeapon(artifact);
        m_isReturnDue = true;
        return;
    }
    m_isReturnDue = false;
    Matrix4x3 place;
    place.SetPlace(GetMap()->GetArtifactPlace());
    artifact->MoveTo(place, false);
    m_lastCarried = g_gameClock->GetExactTime();
}

// Whether the round is over, who won and why; pays the prizes. A team without losses, the carrier or the richer team wins when the time is up.
// FUNCTION: 00762920 ?DecideRound@srGameTypeDeathMatch@sr@@UAEHXZ
int srGameTypeDeathMatch::DecideRound()
{
    int reason = srGameType::DecideRound();
    int alive[2] = { 0, 0 };
    int players[2] = { 0, 0 };
    int money[2] = { 0, 0 };
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        alive[i] += CountAlive(team);
        players[i] += CountPlayers(team);
        money[i] += CountMoney(team);
    }
    if (IsRoundRunning() && alive[0] + alive[1] == 0)
        GoToNextState();
    TeamId winner(0xff);
    if (!IsRoundRunning())
    {
        winner = m_winner;
        reason = 0;
        if (m_humansRespawn || m_canRespawn)
        {
            {
                TeamId team(0);
                winner = team;
            }
            reason = 1;
        }
        if (winner.m_value == 0xff)
        {
            unsigned carriers = m_lastCarryingTeam.m_value;
            if (carriers != 0xff)
            {
                winner.m_value = carriers;
                reason = 2;
                if (carriers == 0)
                    AwardRound(winner, m_timeOutMoney, 0, 0x13, 0x13);
                else
                    AwardRound(winner, 0, m_winMoney, 0x11, 0x11);
            }
            if (winner.m_value == 0xff)
            {
                if (players[0] - alive[0] > players[1] - alive[1])
                {
                    {
                        TeamId team(1);
                        winner = team;
                    }
                    reason = 1;
                    AwardRound(winner, m_timeOutMoney, 0, 0x13, 0x13);
                }
                else if (players[0] - alive[0] < players[1] - alive[1])
                {
                    {
                        TeamId team(0);
                        winner = team;
                    }
                    reason = 1;
                    AwardRound(winner, 0, m_winMoney, 0x11, 0x11);
                }
            }
            if (winner.m_value == 0xff)
            {
                reason = 3;
                if (money[0] < money[1])
                {
                    {
                        TeamId team(1);
                        winner = team;
                    }
                    AwardRound(winner, m_timeOutMoney, 0, 0x13, 0x13);
                }
                else if (money[0] > money[1])
                {
                    {
                        TeamId team(0);
                        winner = team;
                    }
                    AwardRound(winner, 0, m_winMoney, 0x11, 0x11);
                }
                else
                {
                    {
                        TeamId team(RandomNumber() % 2);
                        winner = team;
                    }
                    if (winner.m_value == 0)
                        AwardRound(winner, m_timeOutMoney, 0, 0x13, 0x13);
                    else
                        AwardRound(winner, 0, m_winMoney, 0x11, 0x11);
                }
            }
        }
        SendRoundEnd(reason, winner);
        switch (reason)
        {
        case 0:
        {
            const ResourceId& effect = m_endEffects0[winner.m_value];
            if (effect != g_noResource)
            {
                ShowEffect(effect, &Matrix4x3().SetPlace(Vec3(0.0f, 0.0f, 0.0f)));
            }
            break;
        }
        case 1:
        {
            const ResourceId& effect = m_endEffects1[winner.m_value];
            if (effect != g_noResource)
            {
                ShowEffect(effect, &Matrix4x3().SetPlace(Vec3(0.0f, 0.0f, 0.0f)));
            }
            break;
        }
        case 2:
        {
            const ResourceId& effect = m_endEffects2[winner.m_value];
            if (effect != g_noResource)
            {
                ShowEffect(effect, &Matrix4x3().SetPlace(Vec3(0.0f, 0.0f, 0.0f)));
            }
            break;
        }
        case 3:
        {
            const ResourceId& effect = m_endEffects3[winner.m_value];
            if (effect != g_noResource)
            {
                ShowEffect(effect, &Matrix4x3().SetPlace(Vec3(0.0f, 0.0f, 0.0f)));
            }
            break;
        }
        }
    }
    return reason;
}

// Puts the new artifact at its place.
// FUNCTION: 00762ec0 ?OnArtifactCreated@srGameTypeDeathMatch@sr@@CA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool srGameTypeDeathMatch::OnArtifactCreated(Adept::OrderForm* order, Node* object, void* context)
{
    srGameTypeDeathMatch* gameType = (srGameTypeDeathMatch*)context;
    Weapon* artifact = (Weapon*)object;
    if (gameType->IsA(s_class) && artifact->IsA(Weapon::s_class))
    {
        gameType->SetArtifact(artifact);
        Matrix4x3 place;
        place.SetPlace(gameType->GetMap()->GetArtifactPlace());
        artifact->SetTransform(place);
        artifact->ApplyPlacementMarks(0, ~Adept::Entity::kOptionEnterCell);
    }
    return true;
}

// FUNCTION: 00763090 ?RegisterClass@srGameTypeDeathMatch@sr@@SAXXZ
void srGameTypeDeathMatch::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srGameTypeDeathMatch", srGameType::s_class, kClassGroupShadowrun, 520, 38, s_versions, Create, 0, 0);
}

// Runs in the time for buying: also shows the markers of the mode; the artifact has not been moved yet.
// FUNCTION: 007639a0 ?StepBuyTime@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::StepBuyTime()
{
    srGameType::StepBuyTime();
    AddMarkers();
    m_wasMoved = false;
}

// Prepares a round: makes the artifact and brings all players into the world.
// FUNCTION: 007639c0 ?EnterPrepare@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::EnterPrepare()
{
    srGameType::EnterPrepare();
    m_isPickedUp = false;
    m_isDropped = false;
    m_isPickupPaid = false;
    {
        TeamId none(TeamId::kNoTeam);
        m_carryingTeam = none;
    }
    m_isAtHome = false;
    m_lastCarried = 9999999.0;
    bool isMaster = m_isMaster;
    if (isMaster)
    {
        if (m_hasArtifact)
        {
            srMissionDeathMatch* map = GetMap();
            Matrix4x3 place;
            place.SetPlace(map->GetArtifactPlace());
            OrderFormWeapon* order = new OrderFormWeapon(map->GetArtifact(), (HandlePool)1, 0, &place, 0, this, OnArtifactCreated);
            order->Submit();
        }
        RequestAllEquipment();
    }
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player)
                player->ClearArtifactTimes();
        }
    }
    AddMarkers();
    Adept::GameId id = GetGameId();
    GAME_LOG(1, "srm:roundstart", ("%0I64x%0I64x,%d", id.m_unknown00, id.m_unknown08, m_round));
}

// Follows the artifact in each picture, tells the players about it and pays for the first pickup.
// FUNCTION: 00763c50 ?NotifyCinemas@srGameTypeDeathMatch@sr@@UAEXXZ
void srGameTypeDeathMatch::NotifyCinemas()
{
    Netlib::NetworkLockHolder lock;
    srGameType::NotifyCinemas();
    if (!m_artifact.LookUp())
    {
        m_artifact = GetObjectManager()->GetArtifact().Get();
        Weapon* artifact = m_artifact.Get();
        if (artifact)
        {
            const Vec3& place = artifact->GetElement()->GetWorldPlace().position;
            m_lastPlace = Vec3(place.x, place.y, place.z);
        }
    }
    if (m_hasArtifact && (m_state == Adept::kGameRunning || m_state == Adept::kGameOvertime))
    {
        AddMarkers();
        srMissionDeathMatch* map = GetMap();
        if (GetTimeInState() < 2.0)
            m_wasMoved = false;
        Weapon* artifact = m_artifact.Get();
        bool isMaster = m_isMaster;
        if (isMaster && artifact)
        {
            artifact->RequestTeam(TeamId(TeamId::kNoTeam));
            if (!artifact->IsCarried())
            {
                {
                    TeamId none(0xff);
                    m_lastTeam = none;
                }
                m_firstCarrier.Clear();
            }
            else
            {
                m_lastCarried = g_gameClock->GetExactTime();
                srPlayer* player = artifact->GetHolder().Get()->GetPlayer().Get();
                artifact->GetHolder().Get()->SetHasTimedEffect(false);
                if (player)
                {
                    player->AddArtifactTime(g_gameClock->GetExactFrameTime());
                    if (m_isAtHome && !m_isPickupPaid)
                    {
                        int money = m_firstPickupMoney;
                        GiveMoney(player->GetId(), money, 0, true, 11, Adept::PlayerIdentifier(), 0, 1);
                        m_isPickupPaid = true;
                        m_firstCarrier = player->GetId();
                    }
                    m_lastTeam = player->GetTeam();
                }
            }
        }
        if (artifact)
        {
            if (!artifact->IsCarried())
            {
                {
                    TeamId none(0xff);
                    m_lastTeam = none;
                }
                m_firstCarrier.Clear();
            }
            else
            {
                m_lastCarried = g_gameClock->GetExactTime();
                srPlayer* player = artifact->GetHolder().Get()->GetPlayer().Get();
                if (player)
                    m_lastTeam = player->GetTeam();
            }
            if (m_wasMoved)
            {
                const Vec3& position = artifact->GetElement()->GetWorldPlace().position;
                Vec3 place(position.x, position.y, position.z);
                Vec3 offset = GetDifference(map->GetArtifactPlace(), place);
                Vec3 movement;
                movement.x = m_lastPlace.x - place.x;
                movement.y = m_lastPlace.y - place.y;
                movement.z = m_lastPlace.z - place.z;
                m_lastPlace = place;
                m_wasNearHome = m_isNearHome;
                float distance = offset.LengthSquared();
                if (distance < 1.0f)
                    m_isNearHome = true;
                else
                    m_isNearHome = false;
                if (m_isNearHome && !m_wasNearHome && !artifact->IsCarried())
                {
                    m_wasMoved = false;
                    m_unknown416 = true;
                    m_unknown414 = false;
                    m_hasLeftHome = false;
                    m_isAtHome = true;
                    m_isPickupAnnounced = false;
                    m_isReturned = true;
                    SharedWString text(L"");
                    TeamId none(TeamId::kNoTeam);
                    GetDialogue()->Announce(73, none, text);
                }
                if (movement.LengthSquared() < 100.0)
                {
                    if (distance > 9.0f)
                        m_isAtHome = false;
                    else
                        m_isAtHome = true;
                }
                if (m_hasLeftHome)
                    m_isAtHome = false;
                if (!m_isAtHome)
                    m_hasLeftHome = true;
            }
            else
            {
                m_wasNearHome = true;
                m_isNearHome = true;
                m_unknown414 = false;
                m_hasLeftHome = false;
                m_isAtHome = true;
                m_isPickupAnnounced = false;
                m_isDropAnnounced = false;
            }
            if (artifact->IsCarried())
            {
                m_wasMoved = true;
                srPlayer* player = artifact->GetHolder().Get()->GetPlayer().Get();
                if (player)
                {
                    m_isDropAnnounced = false;
                    if (!m_isPickupAnnounced)
                    {
                        if (player->GetTeam().m_value == 0)
                        {
                            if (m_isAtHome)
                                GetDialogue()->Announce(101, player->GetTeam(), L"");
                            else
                                GetDialogue()->Announce(99, player->GetTeam(), L"");
                        }
                        else
                        {
                            if (m_isAtHome)
                                GetDialogue()->Announce(102, player->GetTeam(), L"");
                            else
                                GetDialogue()->Announce(100, player->GetTeam(), L"");
                        }
                        m_isPickedUp = true;
                        m_isPickupAnnounced = true;
                    }
                }
            }
            else if (m_wasMoved)
            {
                map->ShowArtifactFree(m_isAtHome);
                m_isPickupAnnounced = false;
                if (!m_isDropAnnounced)
                {
                    if (m_lastTeam.m_value == 0)
                        GetDialogue()->Announce(103, m_lastTeam, L"");
                    else
                        GetDialogue()->Announce(104, m_lastTeam, L"");
                    m_isDropAnnounced = true;
                    m_isDropped = true;
                }
            }
            else
                map->ShowArtifactFree(m_isAtHome);
            if (artifact->IsCarried())
            {
                srPlayer* player = artifact->GetHolder().Get()->GetPlayer().Get();
                if (player)
                {
                    int value = player->GetTeam().m_value;
                    TeamId team(value);
                    m_carryingTeam = team;
                }
                else
                {
                    TeamId none(0xff);
                    m_carryingTeam = none;
                }
            }
            else
            {
                TeamId none(0xff);
                m_carryingTeam = none;
            }
        }
        else
        {
            TeamId none(0xff);
            m_carryingTeam = none;
        }
    }
}
}
