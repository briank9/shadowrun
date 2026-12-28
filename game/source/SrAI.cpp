// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAI.cpp - the name is ours, the exe does not give the original one away.
// The AI of the characters of Shadowrun. The functions are at 0x0076ffd0-0x0077a8e0 in the exe. This is a part of the file: what
// needs the characters (Biped), the weapons, the players' orders on the HUD or the object manager comes when those files are built.
#include "SrAI.h"
#include "AdeptGameType.h"
#include "Dialogue.h"
#include "GaiaMission.h"
#include "SrAIStimulus.h"
#include "SrBiped.h"
#include "SrEncounter.h"
#include "SrPlayer.h"
#include "SrSquad.h"
#include "State.h"
#include "State_Hologram.h"
#include "State_MoveTo.h"
#include "WorldAI.h"

namespace sr
{
// Listens for two messages more than the base class: about magic and tech that somebody uses.
// FUNCTION: 0076ffd0 ?Restart@srAI@sr@@UAEXXZ
void srAI::Restart()
{
    MoverAI::Restart();
    Listen(23, s_class);
    Listen(24, s_class);
}

// Whether what the character does now is one of three things; the meaning of the numbers is unknown.
// FUNCTION: 00770000 ?Vf83@srAI@sr@@UAE_NXZ
bool srAI::Vf83()
{
    srAIEntity* entity = GetSrEntity();
    return entity->m_stance == 2 || entity->m_stance == 4 || entity->m_stance == 1;
}

// FUNCTION: 00770040 ?SelectGoals@srAI@sr@@UAEX_N@Z
void srAI::SelectGoals(bool isFirst)
{
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 00770050 ?FinishStep@srAI@sr@@UAEXXZ
void srAI::FinishStep()
{
    MoverAI::FinishStep();
}

// FUNCTION: 00770060 ?HasUnknown368@srAI@sr@@QAE_NXZ
bool srAI::HasUnknown368() { return GetSrEntity()->m_unknown368 != 0; }

// FUNCTION: 00770080 ?SetUnknown348@srAI@sr@@QAEXH@Z
void srAI::SetUnknown348(int value)
{
    GetSrEntity()->m_unknown348 = value;
}

// FUNCTION: 007700a0 ?SetUnknown40C@srAI@sr@@QAEXH@Z
void srAI::SetUnknown40C(int value)
{
    GetSrEntity()->SetUnknown40C(value);
}

// FUNCTION: 007700f0 ?GetDebugText@srAI@sr@@UAEXAAVSharedWString@@_N@Z
void srAI::GetDebugText(SharedWString& text, bool showsStates)
{
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 00770100 ?OnKilled@srAI@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void srAI::OnKilled(const Adept::ReceiverMessage* message)
{
    MoverAI::OnKilled(message);
}

// FUNCTION: 00770110 ?OnAnimFailed@srAI@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void srAI::OnAnimFailed(const Adept::ReceiverMessage* message)
{
}

// FUNCTION: 00770120 ?HasRoundsInMagazine@srAI@sr@@QBE_NXZ
bool srAI::HasRoundsInMagazine() const
{
    return !GetSrEntity()->m_hasNoWeapon[0] && GetSrEntity()->m_numRounds > 0;
}

// FUNCTION: 00770150 ?GetUnknown16A@srAI@sr@@QBE_NXZ
bool srAI::GetUnknown16A() const { return m_entity->m_unknown168[2]; }

// FUNCTION: 00770160 ?HasRounds@srAI@sr@@QBE_NXZ
bool srAI::HasRounds() const
{
    return GetSrEntity()->m_numRounds > 0;
}

// Gives the present voice back and takes another one.
// FUNCTION: 00770c60 ?Vf44@srAI@sr@@UAEXUResourceId@@@Z
void srAI::Vf44(ResourceId line)
{
    GetDialogue()->ReleaseVoice(m_voice);
    m_voice = GetDialogue()->TakeVoice(line);
}

// FUNCTION: 00770d50 ?GetPathFlags@srAI@sr@@UAE?AUPathFlags@gaia@@XZ
gaia::PathFlags srAI::GetPathFlags()
{
    if (m_entity)
        return GetSrEntity()->m_pathFlags;
    gaia::PathFlags none;
    return none;
}

// Finds the area of the map where the AI stands and remembers it.
// FUNCTION: 00770d80 ?UpdateMapArea@srAI@sr@@QAEXXZ
void srAI::UpdateMapArea()
{
    gaia::gaiaMission* mission = (gaia::gaiaMission*)g_gameType->GetMission();
    Vec3 place = GetTransform().position;
    gaia::AreaOfOperation* area = mission->FindAreaAt(place, 0.0f, 0);
    if (area == 0)
        area = mission->FindAreaAt(place, 1.0f, 0);
    m_mapArea = area;
}

// Whether the AI may use a quick slot now: a second after the last use, not blocked and the slot not in use.
// FUNCTION: 00770e20 ?CanUseSlot@srAI@sr@@QAE_NH@Z
bool srAI::CanUseSlot(int slot)
{
    if (m_time - m_slotTime < 1.0 || GetSrEntity()->m_unknown1E3)
        return false;
    if (GetSrEntity()->m_isTechBusy && slot != 4)
        return false;
    if (slot == 4 && GetSrEntity()->m_essence < 2.0f)
        return false;
    return GetSrEntity()->m_slots[slot] == 0;
}

// Whether the character may use tech now: they are not busy with one, and the last use is more than a second ago.
// FUNCTION: 00770e90 ?CanUseTech@srAI@sr@@QAE_NH@Z
bool srAI::CanUseTech(int tech)
{
    return !GetSrEntity()->m_isTechBusy && m_time - m_techTime > 1.0;
}

// Uses a tech, at most once a second.
// FUNCTION: 00770ed0 ?UseTech@srAI@sr@@QAE_NH@Z
bool srAI::UseTech(int tech)
{
    if (!CanUseTech(tech))
        return false;
    GetSrEntity()->UseTech(tech);
    m_techTime = m_time;
    return true;
}

// Sets the target place of the state for walking, if the AI has that state.
// FUNCTION: 00770f20 ?MoveTo@srAI@sr@@UAEXABUVec3@@@Z
void srAI::MoveTo(const Vec3& place)
{
    State_MoveTo* state = (State_MoveTo*)FindState(State_MoveTo::s_class);
    if (state)
        state->SetGoal(place);
}

// Sets the place in the state for the hologram, if the AI has that state.
// FUNCTION: 00770f50 ?SetHologramPlace@srAI@sr@@QAEXABUVec3@@@Z
void srAI::SetHologramPlace(const Vec3& place)
{
    State_Hologram* state = (State_Hologram*)FindState(State_Hologram::s_class);
    if (state)
        state->SetGoal(place);
}

// Lets go of an object the AI holds and forgets its id.
// FUNCTION: 00770f80 ?ReleaseLoadOutPref@srAI@sr@@QAEXXZ
void srAI::ReleaseLoadOutPref()
{
    ((Node*)m_loadOutPref)->Release();
    m_loadOutPref = 0;
    m_loadOutPrefId = g_noResource;
}

// Creates the note about an opponent that the AI judges as a threat.
// FUNCTION: 00770fc0 ?CreateThreatFromPlace@srAI@sr@@UAEPAVThreat@gaia@@ABUVec3@@ABUTeamId@@MH@Z
gaia::Threat* srAI::CreateThreatFromPlace(const Vec3& place, const TeamId& team, float radius, int level)
{
    return new srThreat(this, place, team, radius, level);
}

// Creates the note about an opponent that the AI judges as a threat (shorter form).
// FUNCTION: 00771060 ?CreateThreatFromObject@srAI@sr@@UAEPAVThreat@gaia@@PAVEntity@Adept@@MM@Z
gaia::Threat* srAI::CreateThreatFromObject(Adept::Entity* object, float radius, float unknown)
{
    return new srThreat(this, object, radius, unknown);
}

// Creates the object through which the AI notices things around it.
// FUNCTION: 00771160 ?CreateStimulus@srAI@sr@@UAEXXZ
void srAI::CreateStimulus()
{
    m_stimulus = new srAIStimulus(this);
}

// Creates the moods. The characters of Shadowrun have a class of their own for them.
// FUNCTION: 007711f0 ?CreateEmotion@srAI@sr@@UAEXXZ
void srAI::CreateEmotion()
{
    m_emotion = new srAIEmotion(this);
}

// Creates the memory of the AI for facts about the match.
// FUNCTION: 00771280 ?CreateBlackboard@srAI@sr@@UAEXXZ
void srAI::CreateBlackboard()
{
    m_blackboard = new srAIBlackboard(this);
}

// Adds a state and keeps the one for the hologram at hand.
// FUNCTION: 00771320 ?AddState@srAI@sr@@UAEXPAVState@gaia@@@Z
void srAI::AddState(gaia::State* state)
{
    if (state->IsA<State_Hologram>())
        m_hologramState = state;
    MoverAI::AddState(state);
}

// Hears that a state of a character ended; the end of the hologram state clears a note of the AI.
// FUNCTION: 00771350 ?RemoveState@srAI@sr@@UAEXPAVState@gaia@@@Z
void srAI::RemoveState(gaia::State* state)
{
    if (state->IsA<State_Hologram>())
        m_hologramState = 0;
    MoverAI::RemoveState(state);
}

// Clears the notes of the AI and gives back what it uses.
// FUNCTION: 007721b0 ?Shutdown@srAI@sr@@UAEXXZ
void srAI::Shutdown()
{
    m_unknown308 = -10.0;
    m_unknown314 = 0;
    m_unknown380 = 0.0;
    m_unknown318 = 0.0;
    MoverAI::Shutdown();
    GetDialogue()->ReleaseVoice(m_voice);
    m_voice = -1;
    Node* motion = m_motion.LookUp();
    if (motion)
        motion->Release();
    StopListening();
    m_hologramState = 0;
}

// Runs when the AI has died: also forgets the artifact and who carries it.
// FUNCTION: 007725b0 ?Vf36@srAI@sr@@UAEXXZ
void srAI::Vf36()
{
    m_seesArtifact = false;
    m_artifactOwner = 0;
    MoverAI::Vf36();
}

// Probably: returns a value of the way the character stands or moves now, or 999 when it does not apply.
// FUNCTION: 00772940 ?Vf8B@srAI@sr@@UAEMXZ
float srAI::Vf8B()
{
    int item = 11;
    if (!GetSrEntity()->HasMagicOrTech(item) && !CanUseSlot(4))
    {
        if (!GetSrEntity()->m_unknown404)
            return gaia::g_worldAI->GetMap()->GetData()->GetSettings(GetEntity()->m_size)->m_radius;
    }
    return 999.0f;
}

// Lets the character use its magic at the place, at most once a second.
// FUNCTION: 00772c40 ?ActAt@srAI@sr@@QAE_NABUVec3@@@Z
bool srAI::ActAt(const Vec3& place)
{
    if (!CanUseSlot(1))
        return false;
    GetSrEntity()->ActAt(place);
    m_slotTime = m_time;
    return true;
}

// Uses a quick slot of the character when that is allowed now, and notes the time.
// FUNCTION: 00772cb0 ?UseSlot@srAI@sr@@QAE_NH@Z
bool srAI::UseSlot(int slot)
{
    if (!CanUseSlot(slot))
        return false;
    GetSrEntity()->UseSlot(slot);
    m_slotTime = m_time;
    return true;
}

// The characters that the AI knows about and that still matter: those that see it with unknown1, only enemies with unknown2.
// FUNCTION: 00773040 ?CountTargets@srAI@sr@@QAEH_N0@Z
int srAI::CountTargets(bool unknown1, bool unknown2)
{
    int count = 0;
    Threats::iterator end = m_threats.end();
    for (Threats::iterator i = m_threats.begin(); i != end; ++i)
    {
        srThreat* threat = (srThreat*)*i;
        if (threat->GetUnknown4D4() && threat->GetLevel() <= 2 && (!unknown1 || threat->SeesOwner())
            && (!unknown2 || GetTeam().IsEnemy(threat->GetTeam())))
            ++count;
    }
    return count;
}

// Returns a time value of the linked player, or 0 without one.
// FUNCTION: 007730d0 ?Vf49@srAI@sr@@UAENXZ
double srAI::Vf49()
{
    srPlayer* player = m_player.LookUp();
    if (!player)
        return 0.0;
    return player->m_lifeStart;
}

// Passes a yes or no question on to the linked player; no without one.
// FUNCTION: 00773130 ?Vf4A@srAI@sr@@UAE_NXZ
bool srAI::Vf4A()
{
    srPlayer* player = m_player.LookUp();
    if (!player)
        return false;
    return player->Vf36();
}

// Passes the call on to the player that the AI plays for, if there is one.
// FUNCTION: 00773190 ?Vf4B@srAI@sr@@UAEXXZ
void srAI::Vf4B()
{
    srPlayer* player = m_player.LookUp();
    if (player)
        player->Vf37();
}

// Tells whether the character belongs to a human player.
// FUNCTION: 007732c0 ?Vf8C@srAI@sr@@UAE_NXZ
bool srAI::Vf8C()
{
    srPlayer* player = m_player.LookUp();
    if (!player)
        return false;
    return player->IsA<humanPlayer>() ? true : false;
}

// Whether the AI has nothing to fight or to do: not while it has orders or an enemy is near.
// FUNCTION: 00773330 ?Vf3C@srAI@sr@@UAE_NXZ
bool srAI::Vf3C()
{
    if (IsNobodyAlive())
        return true;
    if (Vf37())
        return MoverAI::Vf3C();
    if (m_orders.Get())
        return false;
    if (!IsNobodyAlive())
    {
        gaia::Threat* target = GetTarget(true);
        if (target && target->GetTeam().IsEnemy(GetTeam()) && target->GetLevel() <= 2)
            return false;
    }
    return MoverAI::Vf3C();
}

// Tells whether a script has given the AI orders that are not carried out yet.
// FUNCTION: 00773640 ?HasOrders@srAI@sr@@QAE_NXZ
bool srAI::HasOrders()
{
    return m_orders.LookUp() != 0;
}

// Gives the AI a list of orders to carry out, or takes it away. When it had one before, the present state starts again.
// FUNCTION: 007736a0 ?SetOrders@srAI@sr@@QAEXPAVObeyCommandList@2@@Z
void srAI::SetOrders(ObeyCommandList* orders)
{
    ObeyCommandList* oldOrders = m_orders.LookUp();
    m_orders = orders;
    if (oldOrders && orders)
    {
        m_lower->Shutdown();
        m_lower->Enter();
    }
}

// Notes the area of the map and whether the AI is in a fight.
// FUNCTION: 00773730 ?PrepareStep@srAI@sr@@UAEXXZ
void srAI::PrepareStep()
{
    MoverAI::PrepareStep();
    UpdateMapArea();
    gaia::Threat* target = GetVisibleEnemyTarget();
    if (target && target->GetUnknown460() > 0.800000011920929)
    {
        m_forgetsBonus = true;
        return;
    }
    if (GetSrEncounter().LookUp() && GetSrEncounter().Get()->Vf80())
        m_forgetsBonus = true;
}

// The AI knows now where the shot came from.
// FUNCTION: 00774010 ?OnJustBeenShot@srAI@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void srAI::OnJustBeenShot(const Adept::ReceiverMessage* message)
{
    if (!m_entity->HasCharacter())
        return;
    MoverAI::OnJustBeenShot(message);
    Adept::Entity* attacker = ((const Adept::ReceiverDataMessageOf<HitData>*)message)->GetData().m_attacker.Get();
    if (attacker)
    {
        gaia::AI* character = (gaia::AI*)attacker->GetAI().Get();
        if (character)
        {
            srThreat* threat = (srThreat*)FindThreat(character, true);
            if (threat)
                threat->ClearUnknown4DD();
        }
    }
}

// Tells whether one of the opponents the AI knows about is noticed completely.
// FUNCTION: 00774190 ?HasFullyNoticedTarget@srAI@sr@@QAE_NXZ
bool srAI::HasFullyNoticedTarget()
{
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if ((*i)->Vf04() && (*i)->GetUnknown460() == 1.0f)
            return true;
    }
    return false;
}

// Notes the groups the AI belongs to, when they are of the kinds of Shadowrun.
// FUNCTION: 00774610 ?SetSquad@srAI@sr@@UAEXPAVSquad@gaia@@@Z
void srAI::SetSquad(gaia::Squad* newSquad)
{
    MoverAI::SetSquad(newSquad);
    gaia::Encounter* encounter = GetEncounter().LookUp();
    gaia::Platoon* platoon = GetPlatoon().LookUp();
    gaia::Squad* squad = GetSquad().LookUp();
    m_srEncounter = 0;
    m_srPlatoon = 0;
    m_srSquad = 0;
    if (encounter && encounter->IsA<srEncounter>())
        m_srEncounter = (srEncounter*)encounter;
    if (platoon && platoon->IsA<srPlatoon>())
        m_srPlatoon = (srPlatoon*)platoon;
    if (squad && squad->IsA<srSquad>())
        m_srSquad = (srSquad*)squad;
}

// Lets the squad of the AI change the weight of a wish, so that the orders of the group count.
// FUNCTION: 00774780 ?ApplySquadWeight@srAI@sr@@QAEMPAVState@gaia@@MABUVec3@@@Z
float srAI::ApplySquadWeight(gaia::State* state, float desire, const Vec3& place)
{
    srSquad* squad = m_srSquad.LookUp();
    if (squad)
        return squad->ApplyWeight(this, state, desire, place);
    return desire;
}

// Returns a value of the squad the AI belongs to, or 0 without a squad.
// FUNCTION: 00774800 ?Vf57@srAI@sr@@UAEMXZ
float srAI::Vf57()
{
    srSquad* squad = m_srSquad.LookUp();
    if (squad)
        return squad->Vf57();
    return 0.0f;
}

// Passes a state and the places of obstacles on to the squad of the AI and its team rules.
// FUNCTION: 00774860 ?TellSquad@srAI@sr@@QAEXPAVState@gaia@@AAVPositionList@AIMap@4@@Z
void srAI::TellSquad(gaia::State* state, gaia::AIMap::PositionList& obstacles)
{
    srSquad* squad = m_srSquad.LookUp();
    if (squad)
        squad->Tell(this, state, obstacles);
}

// Tells a summoned minion which character it has to stay with, whose it is and where that character stands.
// FUNCTION: 00775040 ?SetMagician@srAI@sr@@QAEXPAVEntity@Adept@@PAVsrPlayer@2@@Z
void srAI::SetMagician(Adept::Entity* magician, srPlayer* player)
{
    m_magician = magician;
    m_magicianPlayer = player;
    gaia::AI* character = (gaia::AI*)magician->GetAI().LookUp();
    SetScriptTarget(character);
    m_magicianPlace = character->GetTransform().position;
}

// The character a minion belongs to; when it is gone, the present character of its player.
// FUNCTION: 00775100 ?GetMagician@srAI@sr@@QAEPAVEntity@Adept@@XZ
Adept::Entity* srAI::GetMagician()
{
    Adept::Entity* magician = m_magician.LookUp();
    if (magician)
        return magician;
    srPlayer* player = m_magicianPlayer.Get();
    if (!player)
        return 0;
    return player->GetBiped().Get();
}

// Sets a flag whose meaning is not known.
// FUNCTION: 00779100 ?Vf47@srAI@sr@@UAEXXZ
void srAI::Vf47()
{
    m_unknown2E4 = true;
}

// FUNCTION: 00779110 ?Vf46@srAI@sr@@UAE_NXZ
bool srAI::Vf46()
{
    return m_unknown2E7;
}

// FUNCTION: 00779120 ?Vf45@srAI@sr@@UAE_NXZ
bool srAI::Vf45()
{
    return m_unknown2E5;
}

// Sets the flag that Vf45 returns; its meaning is not known.
// FUNCTION: 00779130 ?Vf48@srAI@sr@@UAEXXZ
void srAI::Vf48()
{
    m_unknown2E5 = true;
}

// FUNCTION: 00779140 ?GetSrEncounter@srAI@sr@@UAEAAV?$ObjectHandle@VsrEncounter@sr@@@@XZ
ObjectHandle<srEncounter>& srAI::GetSrEncounter()
{
    return m_srEncounter;
}

// FUNCTION: 00779150 ?GetSrPlatoon@srAI@sr@@UAEAAV?$ObjectHandle@VsrPlatoon@sr@@@@XZ
ObjectHandle<srPlatoon>& srAI::GetSrPlatoon()
{
    return m_srPlatoon;
}

// FUNCTION: 00779160 ?GetSrSquad@srAI@sr@@UAEAAV?$ObjectHandle@VsrSquad@sr@@@@XZ
ObjectHandle<srSquad>& srAI::GetSrSquad()
{
    return m_srSquad;
}
}
