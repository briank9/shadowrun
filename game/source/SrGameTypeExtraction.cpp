// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeExtraction.cpp - the name is ours, the exe does not give the original one away.
// The mode Extraction with its artifact and the two exits.
// The functions are at 0x00764470-0x00767551 in the exe.
#include "GameMemory.h"
#include "SrGameTypeExtraction.h"
#include "AdeptJointElement.h"
#include "AIStimulus.h"
#include "AreaOfOperation.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "GameLog.h"
#include "MoverAI.h"
#include "NetLock.h"
#include "RandomNumber.h"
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
Adept::ReceiverClassData* srGameTypeExtraction::s_class;

static const unsigned short s_versions[] = { 0, 3, 13, 14, 29, 30, 34, 37 };          // 0x00f48990

// FUNCTION: 00764470 ?UnregisterClass@srGameTypeExtraction@sr@@SAXXZ
void srGameTypeExtraction::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007644a0 ?GetCarryingTeam@srGameTypeExtraction@sr@@UAEHXZ
int srGameTypeExtraction::GetCarryingTeam() { return m_carryingTeam; }

// Start of the running round in the extraction mode.
// FUNCTION: 00764580 ?EnterRunning@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::EnterRunning()
{
    srGameType::EnterRunning();
    m_wasNearHome = true;
    m_isNearHome = true;
    m_unknown449 = false;
    m_hasLeftHome = false;
    m_isAtHome = true;
    m_isPickupAnnounced = false;
    m_isDropAnnounced = false;
    m_firstCarrier.Clear();
}

// While the pause after a round runs: also hands the result of the round to the data of the map.
// FUNCTION: 007645d0 ?StepRoundOver@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::StepRoundOver()
{
    srGameType::StepRoundOver();
    srMission* map = GetMap();
    map->ShowCarrierInGoal(TeamId(m_unknown2C8));
}

// Not a spectator, and by the setting for persons or with an extra life of the team.
// FUNCTION: 00764600 ?CanRespawn@srGameTypeExtraction@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeExtraction::CanRespawn(Adept::Player* player)
{
    srPlayer* own = (srPlayer*)player;
    if (own)
    {
        if (own->IsSpectator())
            return false;
        if (own->m_unknown238)
            return true;
        if (own->IsA(humanPlayer::s_class) && m_humansRespawn && CountAlive(own->GetTeam()))
            return true;
        if (m_unknown2C0 > 0 && IsRoundRunning())
        {
            TeamId extra = m_unknown2C4;
            if (own->GetTeam().m_value == extra.m_value && GetTimeInState() > 5.0 && own->m_unknown234 == 0)
                return true;
        }
    }
    return srGameType::CanRespawn(own);
}

// A player comes back to life at the cost of his team.
// FUNCTION: 007646c0 ?UseExtraLife@srGameTypeExtraction@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameTypeExtraction::UseExtraLife(Adept::Player* player)
{
    srPlayer* own = (srPlayer*)player;
    if (IsRoundRunning() && m_unknown2C0 > 0)
    {
        TeamId team = m_unknown2C4;
        if (own->GetTeam().m_value != team.m_value)
            return;
        own->m_unknown234++;
        own->m_unknown238 = true;
        SendExtraLives(m_unknown2C0 - 1, TeamId(m_unknown2C4));
    }
}

// The player gets the noted equipment. When the rules do not let everybody come back, that costs his team an extra life.
// FUNCTION: 00764720 ?RestoreEquipment@srGameTypeExtraction@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameTypeExtraction::RestoreEquipment(Adept::Player* player)
{
    srPlayer* own = (srPlayer*)player;
    if (IsRoundRunning())
    {
        if (own->IsA(humanPlayer::s_class) && m_humansRespawn)
            own->RequestSavedEquipment();
        else if (m_canRespawn || own->m_unknown238)
            own->RequestSavedEquipment();
        own->m_unknown239 = true;
    }
}

// FUNCTION: 00764780 ?IsNotArtifact@srGameTypeExtraction@sr@@UAE_NABUResourceId@@@Z
bool srGameTypeExtraction::IsNotArtifact(const ResourceId& weapon)
{
    if (m_artifactModel == weapon)
        return false;
    return true;
}

// FUNCTION: 007647b0 ?GetGoalArea@srGameTypeExtraction@sr@@UAEPAVAreaOfOperation@gaia@@ABUTeamId@@@Z
gaia::AreaOfOperation* srGameTypeExtraction::GetGoalArea(const TeamId& team)
{
    srMissionExtraction* map = GetMap();
    if (team.m_value == 0)
        return map->GetAreas()[0];
    return map->GetAreas()[1];
}

// FUNCTION: 007647e0 ??0srGameTypeExtraction@sr@@QAE@PAVClassData@@@Z
srGameTypeExtraction::srGameTypeExtraction(ClassData* classData) : srGameType(classData)
{
    m_returnDelay = 0.0f;
    m_atHomeUntil = 0.0;
    m_carryingTeam = 0xff;
    m_endEffects0[0] = g_noResource;
    m_endEffects0[1] = g_noResource;
    m_endEffects1[0] = g_noResource;
    m_endEffects1[1] = g_noResource;
    m_endEffects2[0] = g_noResource;
    m_endEffects2[1] = g_noResource;
    m_endEffects3[0] = g_noResource;
    m_endEffects3[1] = g_noResource;
    m_endEffects4[0] = g_noResource;
    m_endEffects4[1] = g_noResource;
    m_lastCarried = 0.0;
    m_isDelivered = false;
    m_isAtHome = false;
    m_isReturnDue = false;
    m_artifactModel = g_noResource;
}

// Returns the opposite of the answer of virtual function 26 of the object to the same question.
// FUNCTION: 00764a90 ?HasToStayDead@srGameTypeExtraction@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeExtraction::HasToStayDead(Adept::Player* player) { return !CanRespawn(player); }

// FUNCTION: 00764ab0 ?Vf35@srGameTypeExtraction@sr@@UAE_NXZ
bool srGameTypeExtraction::Vf35() { return false; }

// FUNCTION: 00764ac0 ?GetCarriedThing@srGameTypeExtraction@sr@@UAEABV?$ObjectHandle@VWeapon@sr@@@@H@Z
const ObjectHandle<Weapon>& srGameTypeExtraction::GetCarriedThing(int number) { return m_artifact; }

// FUNCTION: 00764ad0 ?GetNumCarriedThings@srGameTypeExtraction@sr@@UAEHXZ
int srGameTypeExtraction::GetNumCarriedThings() { return 1; }

// FUNCTION: 00764ae0 ?IsArtifactAtHome@srGameTypeExtraction@sr@@UAE_NXZ
bool srGameTypeExtraction::IsArtifactAtHome() { return m_isAtHome; }

// FUNCTION: 00764af0 ?GetCarrierKillMoney@srGameTypeExtraction@sr@@UAEHXZ
int srGameTypeExtraction::GetCarrierKillMoney() { return m_carrierKillMoney; }

// True until one second after the artifact was last at its place.
// FUNCTION: 00764b00 ?WasArtifactAtHome@srGameTypeExtraction@sr@@UAE_NXZ
bool srGameTypeExtraction::WasArtifactAtHome()
{
    return m_atHomeUntil > g_gameClock->GetExactTime() ? 1 : 0;
}

// FUNCTION: 00764b20 ??1srGameTypeExtraction@sr@@UAE@XZ
srGameTypeExtraction::~srGameTypeExtraction()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact)
        artifact->Condemn();
}

// FUNCTION: 00764c10 ?Load@srGameTypeExtraction@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeExtraction::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srGameType::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (!key.IsFromVersion(3))
    {
        int unused;
        IO::ReadValue(stream, unused);
        IO::ReadValue(stream, unused);
        IO::ReadValue(stream, unused);
        IO::ReadValue(stream, unused);
    }
    IO::ReadValue(stream, m_unknown444);
    IO::ReadValue(stream, m_returnDelay);
    if (!key.IsFromVersion(13))
    {
        ResourceId unused;
        IO::ReadValue(stream, unused);
    }
    if (key.IsFromVersion(29))
    {
        IO::ReadValue(stream, m_endEffects0[0]);
        IO::ReadValue(stream, m_endEffects0[1]);
        IO::ReadValue(stream, m_endEffects1[0]);
        IO::ReadValue(stream, m_endEffects1[1]);
        IO::ReadValue(stream, m_endEffects2[0]);
        IO::ReadValue(stream, m_endEffects2[1]);
        if (key.IsFromVersion(34))
        {
            IO::ReadValue(stream, m_endEffects3[0]);
            IO::ReadValue(stream, m_endEffects3[1]);
        }
    }
    else
    {
        IO::ReadValue(stream, m_endEffects0[0]);
        IO::ReadValue(stream, m_endEffects0[1]);
        IO::ReadValue(stream, m_endEffects1[0]);
        IO::ReadValue(stream, m_endEffects1[1]);
        ResourceId unused;
        IO::ReadValue(stream, unused);
    }
    if (key.IsFromVersion(37))
    {
        IO::ReadValue(stream, m_endEffects4[0]);
        IO::ReadValue(stream, m_endEffects4[1]);
    }
    if (key.IsFromVersion(14))
    {
        IO::ReadValue(stream, m_artifactText);
        IO::ReadValue(stream, m_ownGoalText);
        IO::ReadValue(stream, m_otherGoalText);
        IO::ReadValue(stream, m_unknown438);
    }
    m_artifactText.Load(GameType::m_texts);
    m_ownGoalText.Load(GameType::m_texts);
    m_otherGoalText.Load(GameType::m_texts);
    m_unknown438.Load(GameType::m_texts);
}

// FUNCTION: 00764ea0 ?Save@srGameTypeExtraction@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameTypeExtraction::Save(IO::Stream* stream, ErrorList* errors)
{
    srGameType::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_unknown444);
        IO::WriteValue(stream, m_returnDelay);
        IO::WriteValue(stream, m_endEffects0[0]);
        IO::WriteValue(stream, m_endEffects0[1]);
        IO::WriteValue(stream, m_endEffects1[0]);
        IO::WriteValue(stream, m_endEffects1[1]);
        IO::WriteValue(stream, m_endEffects2[0]);
        IO::WriteValue(stream, m_endEffects2[1]);
        IO::WriteValue(stream, m_endEffects3[0]);
        IO::WriteValue(stream, m_endEffects3[1]);
        IO::WriteValue(stream, m_endEffects4[0]);
        IO::WriteValue(stream, m_endEffects4[1]);
        IO::WriteValue(stream, m_artifactText);
        IO::WriteValue(stream, m_ownGoalText);
        IO::WriteValue(stream, m_otherGoalText);
        IO::WriteValue(stream, m_unknown438);
    }
}

// Passes a call on to the artifact, when it exists.
// FUNCTION: 00764fe0 ?RemoveArtifact@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::RemoveArtifact()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact)
        artifact->Condemn();
}

// Brings a dropped artifact back after a while.
// FUNCTION: 00765040 ?UpdateMission@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::UpdateMission()
{
    srGameType::UpdateMission();
    if (!m_unknown5C)
        return;
    GetMission();
    if (m_isRunning && m_isMaster)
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
            SaveAllEquipment(false);
    }
}

// FUNCTION: 00765120 ?IsArtifactCarried@srGameTypeExtraction@sr@@UAE_NXZ
bool srGameTypeExtraction::IsArtifactCarried()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact && artifact->IsCarried())
        return true;
    return false;
}

// Runs in the time for buying: also shows the markers of the mode; the artifact has not been moved yet.
// FUNCTION: 007658a0 ?StepBuyTime@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::StepBuyTime()
{
    srGameType::StepBuyTime();
    AddMarkers();
    m_wasMoved = false;
}

// Takes the artifact over as soon as it is there.
// FUNCTION: 007658c0 ?StepPrepare@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::StepPrepare()
{
    if (m_artifact.LookUp())
        return srGameType::StepPrepare();
    m_artifact = GetObjectManager()->GetArtifact().Get();
    Weapon* artifact = m_artifact.Get();
    if (artifact)
    {
        const Vec3& place = artifact->GetElement()->GetWorldPlace().position;
        m_lastPlace = Vec3(place.x, place.y, place.z);
    }
}

// Remembers the artifact and its place.
// FUNCTION: 00765990 ?SetArtifact@srGameTypeExtraction@sr@@AAEXPBVWeapon@2@@Z
void srGameTypeExtraction::SetArtifact(const Weapon* artifact)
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

// Tells whether a given player carries the artifact.
// FUNCTION: 00765a60 ?IsCarrier@srGameTypeExtraction@sr@@UAE_NPBVBiped@2@@Z
bool srGameTypeExtraction::IsCarrier(const Biped* character)
{
    Weapon* artifact = m_artifact.LookUp();
    if (!artifact)
        return false;
    if (!artifact->IsCarried())
        return false;
    return artifact->GetHolder().Get() == character;
}

// Tells whether the artifact is carried by a player of a given team.
// FUNCTION: 00765ae0 ?IsCarriedBy@srGameTypeExtraction@sr@@UAE_NABVPlayerIdentifier@Adept@@@Z
bool srGameTypeExtraction::IsCarriedBy(const Adept::PlayerIdentifier& player)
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

// FUNCTION: 00765b60 ?Create@srGameTypeExtraction@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeExtraction::Create(HandlePool pool) { return new (pool) srGameTypeExtraction(s_class); }

// FUNCTION: 00765b90 ??_GsrGameTypeExtraction@sr@@UAEPAXI@Z

// Puts the artifact back to its first place, out of the hands of a carrier if there is one.
// FUNCTION: 00765bc0 ?ReturnArtifact@srGameTypeExtraction@sr@@UAEXPAVWeapon@2@@Z
void srGameTypeExtraction::ReturnArtifact(Weapon* artifact)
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

// Follows the artifact in each picture, tells the players about it, pays for the first pickup and sees when it is brought to an exit.
// FUNCTION: 00765cb0 ?NotifyCinemas@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::NotifyCinemas()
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
    if (m_state != Adept::kGameRunning && m_state != Adept::kGameOvertime)
        return;
    AddMarkers();
    srMissionExtraction* map = GetMap();
    if (GetTimeInState() < 2.0)
        m_wasMoved = false;
    Weapon* artifact = m_artifact.LookUp();
    bool isMaster = m_isMaster;
    if (isMaster && artifact)
    {
        artifact->RequestTeam(TeamId(TeamId::kNoTeam));
        if (!artifact->IsCarried())
        {
            TeamId none(0xff);
            m_lastTeam = none;
            m_firstCarrier.Clear();
        }
        else
        {
            m_lastCarried = g_gameClock->GetExactTime();
            Biped* character = artifact->GetHolder().Get();
            srPlayer* player = character->GetPlayer().Get();
            character->SetHasTimedEffect(false);
            if (player)
            {
                player->AddArtifactTime(g_gameClock->GetExactFrameTime());
                int current = player->GetTeam().m_value;
                if (m_isAtHome && !m_isPickupPaid)
                {
                    int money = m_firstPickupMoney;
                    GiveMoney(player->GetId(), money, 0, true, 11, Adept::PlayerIdentifier(), 0, 1);
                    m_isPickupPaid = true;
                    m_firstCarrier = player->GetId();
                }
                m_lastTeam = player->GetTeam();
                gaia::AreaOfOperation* goal = GetGoalArea(m_lastTeam);
                const Vec3& position = artifact->GetElement()->GetWorldPlace().position;
                if (goal->Contains(position, 0.0f))
                {
                    m_isDelivered = true;
                    {
                        TeamId team(current);
                        m_deliveringTeam = team;
                    }
                    if (m_firstCarrier == player->GetId())
                        player->AddMoney(0, 29, 0);
                    if (character->HasLastingEffect() && character->IsUnknown988())
                        player->AddMoney(0, 36, 0);
                    gaia::MoverAI* ai = (gaia::MoverAI*)player->GetAI().Get();
                    if (ai && ai->HasEnemiesNear(0, 20.0f, 4) && !ai->GetStimulus()->WasHurtWithin(10.0f))
                        player->AddMoney(0, 30, 0);
                    Biped* own = player->GetBiped().Get();
                    if (own)
                    {
                        own->DropWeapon(artifact);
                        artifact->RequestTeam(TeamId(0xff));
                    }
                    int money = m_unknown1A8;
                    GiveMoney(player->GetId(), money, 0, true, 23, Adept::PlayerIdentifier(), 0, 1);
                }
            }
        }
    }
    if (artifact)
    {
        if (!artifact->IsCarried())
        {
            TeamId none(0xff);
            m_lastTeam = none;
            m_firstCarrier.Clear();
        }
        else
        {
            m_lastCarried = g_gameClock->GetExactTime();
            Biped* character = artifact->GetHolder().Get();
            srPlayer* player = character->GetPlayer().Get();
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
                m_unknown44B = true;
                m_unknown449 = false;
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
                if (map->GetAreas()[2]->GetBoxes().size() == 0)
                {
                    if (distance > 9.0f)
                        m_isAtHome = false;
                    else
                        m_isAtHome = true;
                }
                else
                {
                    m_isAtHome = map->GetAreas()[2]->Contains(artifact->GetElement()->GetWorldPlace().position, 0.0f);
                }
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
            m_unknown449 = false;
            m_hasLeftHome = false;
            m_isAtHome = true;
            m_isPickupAnnounced = false;
            m_isDropAnnounced = false;
        }
        if (artifact->IsCarried())
        {
            m_wasMoved = true;
            Biped* character = artifact->GetHolder().Get();
            srPlayer* player = character->GetPlayer().Get();
            if (player)
            {
                const TeamId& team = player->GetTeam();
                gaia::AreaOfOperation* goal = GetGoalArea(team);
                const Vec3& position = artifact->GetElement()->GetWorldPlace().position;
                if (goal->Contains(position, 0.0f))
                    map->ShowCarrierInGoal(team);
                else
                    map->ShowArtifactCarried(team);
                m_isDropAnnounced = false;
                if (!m_isPickupAnnounced)
                {
                    if (team.m_value == 0)
                    {
                        if (m_isAtHome)
                            GetDialogue()->Announce(101, team, L"");
                        else
                            GetDialogue()->Announce(99, team, L"");
                    }
                    else
                    {
                        if (m_isAtHome)
                            GetDialogue()->Announce(102, team, L"");
                        else
                            GetDialogue()->Announce(100, team, L"");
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
    }
    srPlayer* carrier = 0;
    if (artifact && artifact->IsCarried())
    {
        Biped* character = artifact->GetHolder().Get();
        carrier = character->GetPlayer().Get();
    }
    if (carrier)
    {
        int team = carrier->GetTeam().m_value;
        m_carryingTeam = team;
    }
    else
        m_carryingTeam = 0xff;
    if (artifact && !artifact->IsCarried())
        m_atHomeUntil = g_gameClock->GetExactTime() + 1.0;
}

// Puts the new artifact at its place.
// FUNCTION: 007666d0 ?OnArtifactCreated@srGameTypeExtraction@sr@@CA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool srGameTypeExtraction::OnArtifactCreated(Adept::OrderForm* order, Node* object, void* context)
{
    srGameTypeExtraction* gameType = (srGameTypeExtraction*)context;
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

// Takes the artifact away from its carrier.
// FUNCTION: 007667c0 ?EnterRoundOver@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::EnterRoundOver()
{
    srGameType::EnterRoundOver();
    Weapon* artifact = m_artifact.LookUp();
    {
        TeamId none(0xff);
        m_lastCarryingTeam = none;
    }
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

// Whether the round is over, who won and why; pays the prizes. When the time is up the carrier wins, a team without losses or the richer team.
// FUNCTION: 007668f0 ?DecideRound@srGameTypeExtraction@sr@@UAEHXZ
int srGameTypeExtraction::DecideRound()
{
    TeamId winner(0xff);
    if (GetTimeLeft() <= 0.0)
    {
        m_isDelivered = false;
        {
            TeamId team(0xff);
            winner = team;
        }
        GoToNextState();
    }
    if (IsRoundRunning())
    {
        int numAlive = 0;
        int numTeams = GetNumTeams();
        for (int i = 0; i < numTeams; ++i)
            numAlive += CountAlive(GetTeam(i));
        if (numAlive == 0)
        {
            m_isDelivered = false;
            {
                TeamId team(0xff);
                winner = team;
            }
            GoToNextState();
        }
    }
    int reason = srGameType::DecideRound();
    if (IsRoundRunning() && m_isDelivered)
    {
        int amount = m_endRoundMoney;
        int bonus = (int)GetTimeLeft() * m_unknown1AC;
        if (bonus > m_unknown1B0)
            bonus = m_unknown1B0;
        int rest = bonus % m_moneyStep;
        int delta = (float)rest < (float)m_moneyStep * 0.5 ? -rest : m_moneyStep - rest;
        bonus += delta;
        winner.m_value = m_deliveringTeam.m_value;
        AwardRound(m_deliveringTeam, amount, 0, 0x12, 0x12);
        GiveTeamMoney(FindTeam(m_deliveringTeam), bonus, 0x18, (int)GetTimeLeft());
        GoToNextState();
    }
    if (!IsRoundRunning())
    {
        if (!m_isDelivered)
        {
            winner.m_value = m_winner.m_value;
            reason = 0;
        }
        else
            reason = 2;
        PayCarryRewards(m_isDelivered ? winner : TeamId(0xff));
        if (winner.m_value == 0xff)
        {
            int alive[2] = { 0, 0 };
            int players[2] = { 0, 0 };
            int money[2] = { 0, 0 };
            int numTeams = GetNumTeams();
            for (int i = 0; i < numTeams; ++i)
            {
                Adept::Team* team = GetTeam(i);
                money[i] += CountMoney(team);
                alive[i] += CountAlive(team);
                players[i] += CountPlayers(team);
                money[i] += CountMoney(team);                          // ORIGINAL BUG: counted twice, which does not change the result
            }
            if (m_artifact.LookUp() && m_lastCarryingTeam.m_value != 0xff)
            {
                winner.m_value = m_lastCarryingTeam.m_value;
                reason = 4;
                if (winner.m_value == 0)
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
        int team = winner.m_value;
        SendRoundEnd(reason, winner);
        switch (reason)
        {
        case 0:
        {
            ResourceId effect = m_endEffects1[team];
            if (effect != g_noResource)
            {
                Matrix4x3 place;
                place.SetPlace(Vec3(0.0f, 0.0f, 0.0f));
                ShowEffect(effect, &place);
            }
            break;
        }
        case 3:
        {
            ResourceId effect = m_endEffects2[team];
            if (effect != g_noResource)
            {
                Matrix4x3 place;
                place.SetPlace(Vec3(0.0f, 0.0f, 0.0f));
                ShowEffect(effect, &place);
            }
            break;
        }
        case 4:
        {
            ResourceId effect = m_endEffects3[team];
            if (effect != g_noResource)
            {
                Matrix4x3 place;
                place.SetPlace(Vec3(0.0f, 0.0f, 0.0f));
                ShowEffect(effect, &place);
            }
            break;
        }
        case 1:
        {
            ResourceId effect = m_endEffects4[team];
            if (effect != g_noResource)
            {
                Matrix4x3 place;
                place.SetPlace(Vec3(0.0f, 0.0f, 0.0f));
                ShowEffect(effect, &place);
            }
            break;
        }
        case 2:
        {
            ResourceId effect = m_endEffects0[team];
            if (effect != g_noResource)
            {
                Matrix4x3 place;
                place.SetPlace(Vec3(0.0f, 0.0f, 0.0f));
                ShowEffect(effect, &place);
            }
            break;
        }
        }
    }
    return reason;
}

// FUNCTION: 00767120 ?RegisterClass@srGameTypeExtraction@sr@@SAXXZ
void srGameTypeExtraction::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srGameTypeExtraction", srGameType::s_class, kClassGroupShadowrun, 537, 41, s_versions, Create, 0, 0);
}

// Puts the artifact and the players into the world and gives the team that is behind extra lives.
// FUNCTION: 00767220 ?EnterPrepare@srGameTypeExtraction@sr@@UAEXXZ
void srGameTypeExtraction::EnterPrepare()
{
    srGameType::EnterPrepare();
    bool isMaster = m_isMaster;
    if (isMaster)
    {
        srMissionExtraction* map = GetMap();
        OrderFormWeapon* order = new OrderFormWeapon(map->GetArtifact(), (HandlePool)1, 0, 0, 0, this, OnArtifactCreated);
        order->Submit();
        RequestAllSavedEquipment();
    }
    m_isDelivered = false;
    m_isAtHome = false;
    m_lastCarried = 9999999.0;
    m_isPickupPaid = false;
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
    if (m_isMaster && m_round > 0)
    {
        if (m_balanceLimit == 0)
            BalanceTeamMoney(0, 0);
        Adept::Team* best = GetLeadingTeam();
        if (best)
        {
            int score = best->GetScore();
            int count = GetNumTeams();
            for (int i = 0; i < count; i++)
            {
                Adept::Team* team = GetTeam(i);
                if (team->GetScore() < score)
                {
                    int a;
                    int b;
                    if (m_unknown270)
                    {
                        a = best->GetUnknown58();
                        b = team->GetUnknown58();
                    }
                    else
                    {
                        a = score;
                        b = team->GetScore();
                    }
                    int lead = a - b;
                    int behind = lead / 2;
                    if (m_balanceLimit != 0)
                        BalanceTeamMoney(behind, team);
                    if (behind <= 0)
                        goto none;
                    behind--;
                    if (behind > 4)
                        behind = 4;
                    int lives = (int)((float)CountPlayers(best) * m_livesByLead[behind]);
                    if (lives > CountPlayers(team))
                        lives = CountPlayers(team);
                    SendExtraLives(lives, team->GetId());
                    break;
                }
            }
        }
        else
        {
none:
            SendExtraLives(0, 0xff);
        }
    }
    Adept::GameId id = GetGameId();
    GAME_LOG(1, "srm:roundstart", ("%0I64x%0I64x,%d", id.m_unknown00, id.m_unknown08, m_round));
}
}
