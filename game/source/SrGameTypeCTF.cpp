// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeCTF.cpp - the name is ours, the exe does not give the original one away.
// The mode Raid with its artifact and the goal of the attackers.
// The functions are at 0x00767560-0x0076ada1 in the exe.
#include "GameMemory.h"
#include "SrGameTypeCTF.h"
#include "AdeptJointElement.h"
#include "AreaOfOperation.h"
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
Adept::ReceiverClassData* srGameTypeCTF::s_class;

static const unsigned short s_versions[] = { 0, 3, 12, 13, 16, 29 };          // 0x00f48c74

static inline int ToIndex(const TeamId& team) { return team.m_value; }

// FUNCTION: 00767560 ?UnregisterClass@srGameTypeCTF@sr@@SAXXZ
void srGameTypeCTF::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Start of the running round in the capture-the-flag mode.
// FUNCTION: 007675c0 ?EnterRunning@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::EnterRunning()
{
    srGameType::EnterRunning();
    m_wasNearHome = true;
    m_isNearHome = true;
    m_unknown425 = false;
    m_hasLeftHome = false;
    m_isAtHome = true;
    m_isPickupAnnounced = false;
    m_isDropAnnounced = false;
    m_firstCarrier.Clear();
}

// While the pause after a round runs: also hands the result of the round to the data of the map.
// FUNCTION: 00767610 ?StepRoundOver@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::StepRoundOver()
{
    srGameType::StepRoundOver();
    srMission* map = GetMap();
    map->ShowCarrierInGoal(TeamId(m_unknown2C8));
}

// Not a spectator, and by the setting for persons or with an extra life of the team.
// FUNCTION: 00767640 ?CanRespawn@srGameTypeCTF@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeCTF::CanRespawn(Adept::Player* player)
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
// FUNCTION: 00767700 ?UseExtraLife@srGameTypeCTF@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameTypeCTF::UseExtraLife(Adept::Player* player)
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
// FUNCTION: 00767760 ?RestoreEquipment@srGameTypeCTF@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameTypeCTF::RestoreEquipment(Adept::Player* player)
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

// FUNCTION: 007677c0 ?IsNotArtifact@srGameTypeCTF@sr@@UAE_NABUResourceId@@@Z
bool srGameTypeCTF::IsNotArtifact(const ResourceId& weapon)
{
    if (m_artifactModel == weapon)
        return false;
    return true;
}

// Returns the team that is set as the attacker, or none when it does not exist.
// FUNCTION: 007677f0 ?GetAttackingTeam@srGameTypeCTF@sr@@UAE?AUTeamId@@XZ
TeamId srGameTypeCTF::GetAttackingTeam()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        if (team->GetId().IsEnemy(m_defendingTeam))
            return team->GetId();
    }
    return TeamId(0xff);
}

// FUNCTION: 00767860 ?GetGoalArea@srGameTypeCTF@sr@@UAEPAVAreaOfOperation@gaia@@ABUTeamId@@@Z
gaia::AreaOfOperation* srGameTypeCTF::GetGoalArea(const TeamId& team) { return GetMap()->GetAreas()[0]; }

// FUNCTION: 00767880 ??0srGameTypeCTF@sr@@QAE@PAVClassData@@@Z
srGameTypeCTF::srGameTypeCTF(ClassData* classData) : srGameType(classData)
{
    m_atHomeUntil = 0.0;
    m_isPickedUp = false;
    m_isReturned = false;
    m_isDropped = false;
    m_wasMoved = false;
    m_hasLeftHome = false;
    m_isDelivered = false;
    m_isAtHome = false;
    m_returnDelay = 0.0f;
    m_defendingTeam.m_value = TeamId::kNoTeam;
    m_artifactModel = g_noResource;
    m_deliveryEffects[0] = g_noResource;
    m_deliveryEffects[1] = g_noResource;
    m_eliminationEffects[0] = g_noResource;
    m_eliminationEffects[1] = g_noResource;
    m_timeOutEffects[0] = g_noResource;
    m_timeOutEffects[1] = g_noResource;
    m_isReturnDue = false;
}

// Returns the opposite of the answer of virtual function 26 of the object to the same question.
// FUNCTION: 00767ab0 ?HasToStayDead@srGameTypeCTF@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameTypeCTF::HasToStayDead(Adept::Player* player) { return !CanRespawn(player); }

// FUNCTION: 00767ad0 ?Vf35@srGameTypeCTF@sr@@UAE_NXZ
bool srGameTypeCTF::Vf35() { return false; }

// FUNCTION: 00767ae0 ?GetDefendingTeam@srGameTypeCTF@sr@@UAE?AUTeamId@@XZ
TeamId srGameTypeCTF::GetDefendingTeam() { return m_defendingTeam; }

// FUNCTION: 00767af0 ?GetCarriedThing@srGameTypeCTF@sr@@UAEABV?$ObjectHandle@VWeapon@sr@@@@H@Z
const ObjectHandle<Weapon>& srGameTypeCTF::GetCarriedThing(int number) { return m_artifact; }

// FUNCTION: 00767b00 ?GetNumCarriedThings@srGameTypeCTF@sr@@UAEHXZ
int srGameTypeCTF::GetNumCarriedThings() { return 1; }

// FUNCTION: 00767b10 ?IsArtifactAtHome@srGameTypeCTF@sr@@UAE_NXZ
bool srGameTypeCTF::IsArtifactAtHome() { return m_isAtHome; }

// FUNCTION: 00767b20 ?GetCarrierKillMoney@srGameTypeCTF@sr@@UAEHXZ
int srGameTypeCTF::GetCarrierKillMoney() { return m_carrierKillMoney; }

// True until one second after the artifact was last at its place.
// FUNCTION: 00767b30 ?WasArtifactAtHome@srGameTypeCTF@sr@@UAE_NXZ
bool srGameTypeCTF::WasArtifactAtHome()
{
    return m_atHomeUntil > g_gameClock->GetExactTime() ? 1 : 0;
}

// FUNCTION: 00767b50 ??1srGameTypeCTF@sr@@UAE@XZ
srGameTypeCTF::~srGameTypeCTF()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact)
        artifact->Condemn();
}

// FUNCTION: 00767c50 ?Load@srGameTypeCTF@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeCTF::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srGameType::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_nearMoney);
        IO::ReadValue(stream, m_maxNearMoney);
        IO::ReadValue(stream, m_nearDistance);
        IO::ReadValue(stream, m_unknown3D0);
        IO::ReadValue(stream, m_returnDelay);
        IO::ReadValue(stream, m_defendingTeam);
        if (key.IsFromVersion(29))
        {
            IO::ReadValue(stream, m_deliveryEffects[0]);
            IO::ReadValue(stream, m_deliveryEffects[1]);
            IO::ReadValue(stream, m_eliminationEffects[0]);
            IO::ReadValue(stream, m_eliminationEffects[1]);
            IO::ReadValue(stream, m_timeOutEffects[0]);
            IO::ReadValue(stream, m_timeOutEffects[1]);
        }
        else
        {
            IO::ReadValue(stream, m_deliveryEffects[0]);
            IO::ReadValue(stream, m_eliminationEffects[0]);
            IO::ReadValue(stream, m_eliminationEffects[1]);
        }
        IO::ReadValue(stream, m_artifactDefenderText);
        IO::ReadValue(stream, m_artifactAttackerText);
        IO::ReadValue(stream, m_artifactDefenderText2);
        IO::ReadValue(stream, m_goalDefenderText);
        IO::ReadValue(stream, m_goalAttackerText);
        m_artifactDefenderText.Load(GameType::m_texts);
        m_artifactAttackerText.Load(GameType::m_texts);
        m_artifactDefenderText2.Load(GameType::m_texts);
        m_goalDefenderText.Load(GameType::m_texts);
        m_goalAttackerText.Load(GameType::m_texts);
    }
}

// FUNCTION: 00767e20 ?Save@srGameTypeCTF@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameTypeCTF::Save(IO::Stream* stream, ErrorList* errors)
{
    srGameType::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_nearMoney);
        IO::WriteValue(stream, m_maxNearMoney);
        IO::WriteValue(stream, m_nearDistance);
        IO::WriteValue(stream, m_unknown3D0);
        IO::WriteValue(stream, m_returnDelay);
        IO::WriteValue(stream, m_defendingTeam);
        IO::WriteValue(stream, m_deliveryEffects[0]);
        IO::WriteValue(stream, m_deliveryEffects[1]);
        IO::WriteValue(stream, m_eliminationEffects[0]);
        IO::WriteValue(stream, m_eliminationEffects[1]);
        IO::WriteValue(stream, m_timeOutEffects[0]);
        IO::WriteValue(stream, m_timeOutEffects[1]);
        IO::WriteValue(stream, m_artifactDefenderText);
        IO::WriteValue(stream, m_artifactAttackerText);
        IO::WriteValue(stream, m_artifactDefenderText2);
        IO::WriteValue(stream, m_goalDefenderText);
        IO::WriteValue(stream, m_goalAttackerText);
    }
}

// Passes a call on to the flag, when it exists.
// FUNCTION: 00767f60 ?RemoveArtifact@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::RemoveArtifact()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact)
        artifact->Condemn();
}

// Brings a dropped artifact back after a while.
// FUNCTION: 00767fc0 ?UpdateMission@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::UpdateMission()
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
    }
    if (IsRoundRunning() || m_state == Adept::kGameRoundOver)
        SaveAllEquipment(false);
}

// FUNCTION: 007680a0 ?IsArtifactCarried@srGameTypeCTF@sr@@UAE_NXZ
bool srGameTypeCTF::IsArtifactCarried()
{
    Weapon* artifact = m_artifact.LookUp();
    if (artifact && artifact->IsCarried())
        return true;
    return false;
}

// Runs in the time for buying: also shows the markers of the mode; the artifact has not been moved yet.
// FUNCTION: 00768690 ?StepBuyTime@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::StepBuyTime()
{
    srGameType::StepBuyTime();
    AddMarkers();
    m_wasMoved = false;
}

// Takes the artifact over as soon as it is there.
// FUNCTION: 007686b0 ?StepPrepare@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::StepPrepare()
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

// While the artifact is carried or away from its place.
// FUNCTION: 00768780 ?MayGoToOvertime@srGameTypeCTF@sr@@UAE_NXZ
bool srGameTypeCTF::MayGoToOvertime()
{
    if (!(m_overtime <= 0.0))
    {
        if (!m_isAtHome)
            return true;
        Weapon* artifact = m_artifact.Get();
        if (artifact && artifact->IsCarried())
            return true;
    }
    return false;
}

// Remembers the artifact and its place.
// FUNCTION: 007687c0 ?SetArtifact@srGameTypeCTF@sr@@AAEXPBVWeapon@2@@Z
void srGameTypeCTF::SetArtifact(const Weapon* artifact)
{
    if (!m_artifact.LookUp())
    {
        if (!artifact)
        {
            m_artifact = 0;
            return;
        }
        const Adept::RootJointElement* element = artifact->GetElement();
        if (!element)
            return;
        m_isNearHome = true;
        m_wasNearHome = true;
        m_lastPlace = element->GetWorldPlace().position;
    }
    if (artifact)
        m_artifactModel = artifact->GetModelId();
    m_artifact = artifact;
}

// Tells whether the flag is carried by a player of a given team.
// FUNCTION: 00768890 ?IsCarriedBy@srGameTypeCTF@sr@@UAE_NABVPlayerIdentifier@Adept@@@Z
bool srGameTypeCTF::IsCarriedBy(const Adept::PlayerIdentifier& player)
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

// Tells whether a given player carries the flag.
// FUNCTION: 00768910 ?IsCarrier@srGameTypeCTF@sr@@UAE_NPBVBiped@2@@Z
bool srGameTypeCTF::IsCarrier(const Biped* character)
{
    Weapon* artifact = m_artifact.LookUp();
    if (!artifact)
        return false;
    if (!artifact->IsCarried())
        return false;
    return artifact->GetHolder().Get() == character;
}

// FUNCTION: 00768990 ?Create@srGameTypeCTF@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeCTF::Create(HandlePool pool) { return new (pool) srGameTypeCTF(s_class); }

// FUNCTION: 007689c0 ??_GsrGameTypeCTF@sr@@UAEPAXI@Z

// Puts the artifact back to its first place, out of the hands of a carrier if there is one.
// FUNCTION: 007689f0 ?ReturnArtifact@srGameTypeCTF@sr@@UAEXPAVWeapon@2@@Z
void srGameTypeCTF::ReturnArtifact(Weapon* artifact)
{
    if (artifact->IsCarried())
    {
        artifact->GetHolder().Get()->DropWeapon(artifact);
        m_isReturnDue = true;
        return;
    }
    m_isReturnDue = false;
    Matrix4x3 place;
    Vec3 home = GetMap()->GetArtifactPlace();
    place.SetPlace(home);
    artifact->MoveTo(place, false);
    m_lastCarried = g_gameClock->GetExactTime();
}

// Puts the new artifact at its place.
// FUNCTION: 00768af0 ?OnArtifactCreated@srGameTypeCTF@sr@@CA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool srGameTypeCTF::OnArtifactCreated(Adept::OrderForm* order, Node* object, void* context)
{
    srGameTypeCTF* gameType = (srGameTypeCTF*)context;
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
// FUNCTION: 00768be0 ?EnterRoundOver@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::EnterRoundOver()
{
    srGameType::EnterRoundOver();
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
                    character->DropWeapon(artifact);
            }
        }
    }
    Forget(m_artifact);
}

// Whether the round is over, who won and why; pays the prizes. The defenders win when everybody is dead, otherwise those who are not caught.
// FUNCTION: 00768cd0 ?DecideRound@srGameTypeCTF@sr@@UAEHXZ
int srGameTypeCTF::DecideRound()
{
    int reason = srGameType::DecideRound();
    TeamId winner(0xff);
    if (IsRoundRunning())
    {
        int numAlive = 0;
        int numTeams = GetNumTeams();
        for (int i = 0; i < numTeams; ++i)
            numAlive += CountAlive(GetTeam(i));
        if (!numAlive)
        {
            reason = 0;
            int amount = m_defenderWinMoney;
            int bonus = (int)GetTimeLeft() * m_moneyPerSecond;
            if (bonus > m_maxTimeMoney)
                bonus = m_maxTimeMoney;
            int rest = bonus % m_moneyStep;
            bonus += (float)rest < (float)m_moneyStep * 0.5 ? -rest : m_moneyStep - rest;
            GiveTeamMoney(FindTeam(GetAttackingTeam()), bonus, 21, (int)GetTimeLeft());
            AwardRound(GetAttackingTeam(), amount, 0, 20, 20);
            GoToNextState();
        }
    }
    if (IsRoundRunning() && m_isDelivered)
    {
        reason = 2;
        int amount = m_endRoundMoney;
        int bonus = (int)GetTimeLeft() * m_unknown1AC;
        if (bonus > m_unknown1B0)
            bonus = m_unknown1B0;
        int rest = bonus % m_moneyStep;
        bonus += (float)rest < (float)m_moneyStep * 0.5 ? -rest : m_moneyStep - rest;
        AwardRound(m_defendingTeam, amount, 0, 18, 18);
        GiveTeamMoney(FindTeam(m_defendingTeam), bonus, 24, (int)GetTimeLeft());
        GoToNextState();
    }
    if (!IsRoundRunning())
    {
        winner = m_winner;
        PayCarryRewards(m_isDelivered ? m_defendingTeam : TeamId(0xff));
        int numTeams = GetNumTeams();
        for (int i = 0; i < numTeams; ++i)
        {
            Adept::Team* team = GetTeam(i);
            if (m_isDelivered)
            {
                if (team->GetId().IsAlly(m_defendingTeam))
                    winner = team->GetId();
            }
            else if (m_winner.m_value == 0xff && team->GetId().IsEnemy(m_defendingTeam))
                winner = team->GetId();
        }
        SendRoundEnd(reason, winner);
        switch (reason)
        {
        case 0:
            ShowEffect(m_eliminationEffects[ToIndex(winner)], &Matrix4x3().SetPlace(Vec3(0.0f, 0.0f, 0.0f)));
            break;
        case 2:
            ShowEffect(m_deliveryEffects[ToIndex(winner)], &Matrix4x3().SetPlace(Vec3(0.0f, 0.0f, 0.0f)));
            break;
        case 4:
            ShowEffect(m_timeOutEffects[ToIndex(winner)], &Matrix4x3().SetPlace(Vec3(0.0f, 0.0f, 0.0f)));
            break;
        }
    }
    return reason;
}

// FUNCTION: 007691b0 ?RegisterClass@srGameTypeCTF@sr@@SAXXZ
void srGameTypeCTF::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srGameTypeCTF", srGameType::s_class, kClassGroupShadowrun, 159, 39, s_versions, Create, 0, 0);
}

// Puts the artifact and the players into the world and gives the team that is behind extra lives.
// FUNCTION: 007692b0 ?EnterPrepare@srGameTypeCTF@sr@@UAEXXZ
void srGameTypeCTF::EnterPrepare()
{
    srGameType::EnterPrepare();
    bool isMaster = m_isMaster;
    m_isPickedUp = false;
    m_isReturned = false;
    m_isDropped = false;
    m_isPickupPaid = false;
    m_unknown425 = false;
    m_paidNearMoney = 0;
    m_nearTime = 0.0;
    m_wasMoved = false;
    if (isMaster)
    {
        srMissionCTF* map = GetMap();
        GetObjectManager()->ForgetArtifact();
        Matrix4x3 place;
        place.SetPlace(map->GetArtifactPlace());
        OrderFormWeapon* order = new OrderFormWeapon(map->GetArtifact(), (HandlePool)1, 0, &place, 0, this, OnArtifactCreated);
        order->Submit();
        RequestAllSavedEquipment();
    }
    m_isDelivered = false;
    m_isAtHome = false;
    m_lastCarried = 9999999.0;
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
                    int behind = m_unknown270 ? best->GetUnknown58() - team->GetUnknown58() : score - team->GetScore();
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
    AddMarkers();
    Adept::GameId id = GetGameId();
    GAME_LOG(1, "srm:roundstart", ("%0I64x%0I64x,%d", id.m_unknown00, id.m_unknown08, m_round));
}

// The only attacker who is still alive, 0 when there are more or none.
// FUNCTION: 007696b0 ?FindLastAttacker@srGameTypeCTF@sr@@AAEPAVsrPlayer@2@XZ
srPlayer* srGameTypeCTF::FindLastAttacker()
{
    TeamId attackers = GetAttackingTeam();
    srPlayer* found = 0;
    ObjectList<Adept::Player>::Iterator i(FindTeam(attackers)->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        Biped* character = player->GetBiped().LookUp();
        if (character && !character->IsDead(character->LookUpModel()) && !character->IsLoose())
        {
            if (found)
                return 0;
            found = player;
        }
    }
    return found;
}
}
