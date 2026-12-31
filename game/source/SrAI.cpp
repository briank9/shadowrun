// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAI.cpp - the name is ours, the exe does not give the original one away.
// The AI of the characters of Shadowrun. The functions are at 0x0076ffd0-0x0077a8e0 in the exe. This is a part of the file: what
// needs the characters (Biped), the weapons, the players' orders on the HUD or the object manager comes when those files are built.
// CHECKED ELSEWHERE: 00636150 (needs the comparison of player requests, in GameSession.cpp)
#include "SrAI.h"
#include "AdeptGameType.h"
#include "AdeptEntityManager.h"
#include "AnglesOfMatrix.h"
#include "AIBlackboard.h"
#include "AICache.h"
#include "AdeptJointElement.h"
#include "AdeptWorld.h"
#include "Collidable.h"
#include "Encounter.h"
#include "NamedObjects.h"
#include "NumberText.h"
#include "Platoon.h"
#include "Squad.h"
#include "AreaOfOperation.h"
#include "AngleVector.h"
#include "AnglesCode.h"
#include "Bot_Team.h"
#include "Dialogue.h"
#include "EquipmentModel.h"
#include "GaiaMission.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "MathHelpers.h"
#include "NodeHandle.h"
#include "RandomNumber.h"
#include "SrAIStimulus.h"
#include "SrApplication.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrEncounter.h"
#include "SrGameType.h"
#include "SrOrderFormWeapon.h"
#include "SrLoadOutPref.h"
#include "MotionVariant.h"
#include "SrPlayer.h"
#include "SrSitAware.h"
#include "SrSquad.h"
#include "State.h"
#include "State_Hologram.h"
#include "State_MoveTo.h"
#include "Thread.h"
#include "WeaponModel.h"
#include "World.h"
#include "WorldAI.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

static __forceinline bool IsAngleNear(float a, float b, float tolerance) { return Angle_AreWithinTolerance(&b, &a, tolerance); }

// Writes each sum straight to the output.
static __forceinline void Add(Vec3* sum, const Vec3* a, const Vec3* b)
{
    sum->x = a->x + b->x;
    sum->y = a->y + b->y;
    sum->z = a->z + b->z;
}

// A point as a frame sees it. The point is read through functions and the axis directly, that gives the order of the exe.
static __forceinline float GetX(const Vec3& v) { return v.x; }
static __forceinline float GetY(const Vec3& v) { return v.y; }
static __forceinline float GetZ(const Vec3& v) { return v.z; }
static __forceinline float GetLocalAxis(const Matrix4x3& frame, const Vec3& axis, const Vec3& point)
{
    return axis.x * GetX(point) + axis.y * GetY(point) + axis.z * GetZ(point)
        - axis.x * frame.position.x - axis.y * frame.position.y - axis.z * frame.position.z;
}
static __forceinline Vec3 GetLocalPlace(const Matrix4x3& frame, const Vec3& point)
{
    Vec3 local;
    local.x = GetLocalAxis(frame, frame.x, point);
    local.y = GetLocalAxis(frame, frame.y, point);
    local.z = GetLocalAxis(frame, frame.z, point);
    return local;
}

// The length of a vector; the order of the squares is that of the exe.
static __forceinline float GetLength(const Vec3& v)
{
    double y = v.y;
    double x = v.x;
    double z = v.z;
    return sqrtf((float)(y * y + x * x + z * z));
}

namespace gaia { float GetWeightedDistanceSquared(const Vec3& a, const Vec3& b); }       // 0x005cd700
using gaia::GetWeightedDistanceSquared;
bool FormatNumber(SharedWString& out, int value);                      // 0x00488ab0

// Writes a text of at most 63 characters into a buffer on the stack.
// FUNCTION: 007704e0 ?FormatText@@YAXAAY0EA@_WPB_WZZ
void FormatText(ShortText& out, const wchar_t* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    vswprintf_s(out, sizeof(out) / sizeof(out[0]), format, arguments);
}

// The real one of two places while the object is seen or heard, otherwise the one that is remembered.
// FUNCTION: 00770ab0 ?GetUnknown80@Threat@gaia@@QAEABUMatrix4x3@@XZ
const Matrix4x3& gaia::Threat::GetUnknown80() { return LookUpUnknown80(); }

namespace sr
{
static int g_numSpawnedCharacters;                                     // 0x019541c0  for the names of those without one
srAI::ResourceIds* srAI::s_loadOutsInUse;
Adept::ReceiverClassData* srAI::s_class;
static int g_noticedLock[6];                                           // 0x019541a0  for m_noticedPlayers

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f49c58
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01102000
{
    { 22, "animFailed", (Adept::ReceiverClassData::MessageHandler)&srAI::OnAnimFailed },
    { 23, "magicCast", (Adept::ReceiverClassData::MessageHandler)&srAI::OnMagicCast },
    { 24, "techActivated", (Adept::ReceiverClassData::MessageHandler)&srAI::OnTechActivated },
    { 25, "killed", (Adept::ReceiverClassData::MessageHandler)&srAI::OnKilled },
    { 26, "enemyEngaged", (Adept::ReceiverClassData::MessageHandler)&srAI::OnEnemyEngaged },
    { 13, "justBeenShot", (Adept::ReceiverClassData::MessageHandler)&srAI::OnJustBeenShot },
};

// A list of resources in a file: how many, then the numbers.
__forceinline void srAI::WriteResourceIds(IO::Stream* stream, const ResourceIds& ids)
{
    int count = ids.size();
    IO::Write(stream, count);
    for (int i = 0; i < count; ++i)
        IO::Write(stream, ids[i]);
}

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

// Pushes the character, see AIEntity::SetPush.
// FUNCTION: 00770030 ?SetPush@srAI@sr@@QAEXABUVec3@@@Z
void srAI::SetPush(const Vec3& direction) { m_entity->SetPush(direction); }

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
bool srAI::HasUnknown368() { return GetSrEntity()->m_magics[1] != 0; }

// FUNCTION: 00770080 ?SetUnknown348@srAI@sr@@QAEXH@Z
void srAI::SetUnknown348(int value)
{
    GetSrEntity()->m_magicToStop = value;
}

// FUNCTION: 007700a0 ?SetUnknown40C@srAI@sr@@QAEXH@Z
void srAI::SetUnknown40C(int value)
{
    GetSrEntity()->StopTech(value);
}

// FUNCTION: 007700b0 ?GetLoadOutUnknown5E@srAI@sr@@QBE_NXZ
bool srAI::GetLoadOutUnknown5E() const
{
    if (m_loadOutPref)
        return m_loadOutPref->m_unknown5E;
    return false;
}

// FUNCTION: 007700d0 ?GetLoadOutUnknown5D@srAI@sr@@QBE_NXZ
bool srAI::GetLoadOutUnknown5D() const
{
    if (m_loadOutPref)
        return m_loadOutPref->m_unknown5D;
    return false;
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

// The range of the weapon in the hand; without a weapon one of its own.
// FUNCTION: 00770180 ?Vf82@srAI@sr@@UAEAAUFloatRange@@XZ
FloatRange& srAI::Vf82()
{
    const WeaponModel* weapon = GetSrEntity()->GetWeaponModel(0);
    if (weapon == 0)
        return m_weaponRange;
    return const_cast<FloatRange&>(weapon->GetBotRange());
}

// FUNCTION: 007701a0 ?GetUnknown404@srAI@sr@@QBE_NXZ
bool srAI::GetUnknown404() const { return GetSrEntity()->m_unknown404; }

// Gives the present voice back and takes another one.
// FUNCTION: 00770c60 ?Vf44@srAI@sr@@UAEXUResourceId@@@Z
void srAI::Vf44(ResourceId line)
{
    GetDialogue()->ReleaseVoice(m_voice);
    m_voice = GetDialogue()->TakeVoice(line);
}

// Not while the game does not let the characters think, and at first not before the character is ready.
// FUNCTION: 00770ca0 ?IsActiveThisStep@srAI@sr@@UAE_NXZ
bool srAI::IsActiveThisStep()
{
    if (m_waitsForCharacter)
    {
        Adept::Entity* character = m_entity->GetCharacter();
        if (character && character->IsLoose())
            return false;
        m_waitsForCharacter = false;
    }
    if (!GetApplication()->m_unknown1D1)
        return false;
    return MoverAI::IsActiveThisStep();
}

// Shows the team mates on the HUD that it goes to an area.
// FUNCTION: 00770cf0 ?CallOutArea@srAI@sr@@QAEXXZ
void srAI::CallOutArea()
{
    if (IsNobodyAlive() || Vf37())
        return;
    sitAware* calls = g_sitAware;
    if (calls)
    {
        Biped* character = (Biped*)m_entity->GetCharacter();
        if (character)
            character->MarkControl(8, true);
        calls->NoteCallOut(3, this);
    }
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
// FUNCTION: 00771060 ?CreateThreatFromObject@srAI@sr@@UAEPAVThreat@gaia@@ABUVec3@@MM@Z
gaia::Threat* srAI::CreateThreatFromObject(const Vec3& object, float radius, float unknown)
{
    return new srThreat(this, object, radius, unknown);
}

// Creates the object that knows the character and holds the commands for it.
// FUNCTION: 00771100 ?CreateEntity@srAI@sr@@UAEXXZ
void srAI::CreateEntity()
{
    m_entity = new ((HeapReference&)g_shadowrunHeap) srAIEntity(this);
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

// Whether the way straight on is free, but the path point is more than 5 metres away. With isNear every place farther away than
// 2 metres counts.
// FUNCTION: 00771390 ?IsWayTooLong@srAI@sr@@QAE_N_N@Z
bool srAI::IsWayTooLong(bool isNear)
{
    if (GetMovement()->IsPathReady())
    {
        const Matrix4x3& transform = GetTransform();
        Vec3 place;
        place.x = transform.position.x;
        place.y = transform.position.y;
        place.z = transform.position.z;
        const gaia::AIEntity* entity = m_entity;
        place.y -= entity->m_unknown14C;
        Vec3 point = GetMovement()->GetPoint();
        float distance = isNear ? 2.0f : 4.0f;
        const float& yaw = GetMovement()->GetYaw();
        if (gaia::g_worldAI->GetMap()->GetData()->IsWayFree(place, GetEntity()->m_size, yaw, distance))
        {
            const float squared = (place - point).LengthSquared();
            if (squared > 25.0)
                return true;
            if (isNear)
            {
                if ((place - point).LengthSquared() < 4.0f)
                    return false;
            }
            return isNear;
        }
    }
    return false;
}

// The farther away the opponent is, the longer it takes; the mood and what he is (a hologram, a minion) change it, too.
// FUNCTION: 00771570 ?GetNoticeDelay@srAI@sr@@UAENPAVThreat@gaia@@@Z
double srAI::GetNoticeDelay(gaia::Threat* threat)
{
    float factor = 1.0f;
    const gaia::Threat::Offset& offset = threat->LookUpOffset();
    float squared = offset.m_distanceSquared;
    if (squared > (double)m_unknown1F0[3] * m_unknown1F0[3])
        factor = m_unknown1F0[4];
    else if (squared > (double)m_unknown1F0[5] * m_unknown1F0[5])
        factor = m_unknown1F0[6];
    else if (squared > (double)m_unknown1F0[7] * m_unknown1F0[7])
        factor = m_unknown1F0[8];
    if (m_emotion->GetMood() == 1)
        factor = m_unknown1F0[9] * factor;
    switch (threat->GetKind())
    {
    case 1:
    case 2:
    case 3:
        return (float)(m_noticeFactors[0] * factor);
    case 4:
        return (float)(m_unknown1F0[1] * factor);
    case 5:
        return (float)(m_unknown1F0[2] * factor);
    default:
        return (float)(m_unknown1F0[0] * factor);
    case 7:
        return (float)(m_noticeFactors[1] * factor);
    case 8:
        return (float)(m_noticeFactors[2] * factor);
    }
}

// The values that a script can ask for; see GetPropertyId for their names.
// FUNCTION: 00771720 ?GetProperty@srAI@sr@@UAEMHH@Z
float srAI::GetProperty(int id, int unknown)
{
    switch (id)
    {
    case kPropertyVitality:
        return m_entity->GetHealthShare();
    case kPropertyAmmo:
        return (float)(GetSrEntity()->m_numRounds + GetSrEntity()->m_reserves[0]);
    case kPropertyAmmo1:
        return (float)(GetSrEntity()->m_numRounds + GetSrEntity()->m_reserves[0]);
    case kPropertyAmmo2:
        return (float)GetSrEntity()->m_grenades.m_count;
    case kPropertyAmmo3:
        return (float)GetSrEntity()->m_numAMGrenades;
    case kPropertyEssence:
        return GetSrEntity()->m_essence;
    case kPropertyWeaponAccuracy:
        return GetSrEntity()->m_accuracy;
    case kPropertyGhostTimer:
        return GetSrEntity()->m_ghostRecharge;
    case kPropertyGustTimer:
        return GetSrEntity()->m_gustRecharge;
    case kPropertyMinionTimer:
        return GetSrEntity()->m_minionRecharge;
    case kPropertyTeleportTimer:
        return GetSrEntity()->m_teleportRecharge;
    case kPropertyTreeTimer:
        return GetSrEntity()->m_treeRecharge;
    case kPropertyResurrectionTimer:
        return GetSrEntity()->m_resurrectionRecharge;
    case kPropertyStrangleTimer:
        return GetSrEntity()->m_strangleRecharge;
    case kPropertyDamageTaken:
        return m_stimulus->Vf08();
    case kPropertyDamageType:
        return (float)m_stimulus->Vf09();
    case kPropertyClearedBody:
        return (float)m_stimulus->Vf0D();
    case kPropertyHarden:
        return GetSrEntity()->m_unknown1EC[0];
    case kPropertyChapter1:
    case kPropertyChapter2:
    case kPropertyChapter3:
    case kPropertyChapter4:
    case kPropertyChapter5:
    case kPropertyChapter6:
    case kPropertyChapter7:
        return 0.0f;
    case kPropertySitAware:
        return (float)m_order;
    case kPropertyAttackMinion:
        return (float)(GetSrEntity()->m_unknown404 && ((const NodeHandle&)m_magician).GetIndex() != 0 ? 1 : 0);
    case kPropertyPippingOut:
        return (float)GetSrEntity()->m_isLeaningOut;
    case kPropertyUnaware:
        return (float)(HasNoticed(0) == 0);
    case kPropertyHasFlag:
        return (float)GetSrEntity()->m_unknown1E3;
    }
    return MoverAI::GetProperty(id, unknown);
}

// The values that a script can set: they go to the character as commands.
// FUNCTION: 00771990 ?SetProperty@srAI@sr@@UAEXHMH@Z
void srAI::SetProperty(int id, float value, int variable)
{
    switch (id)
    {
    case kPropertyVitality:
        m_entity->SetHealthShare(value);
        return;
    case kPropertyAmmo:
        GetSrEntity()->SetAmmo(0, (int)value);
        return;
    case kPropertyAmmo1:
        GetSrEntity()->SetAmmo(1, (int)value);
        return;
    case kPropertyAmmo2:
        GetSrEntity()->SetAmmo(2, (int)value);
        return;
    case kPropertyAmmo3:
        GetSrEntity()->SetAmmo(3, (int)value);
        return;
    case kPropertyEssence:
        GetSrEntity()->SetEssence(value);
        return;
    case kPropertyGhostTimer:
        GetSrEntity()->SetGhostRecharge(value);
        return;
    case kPropertyGustTimer:
        GetSrEntity()->SetGustRecharge(value);
        return;
    case kPropertyMinionTimer:
        GetSrEntity()->SetMinionRecharge(value);
        return;
    case kPropertyTeleportTimer:
        GetSrEntity()->SetTeleportRecharge(value);
        return;
    case kPropertyTreeTimer:
        GetSrEntity()->SetTreeRecharge(value);
        return;
    case kPropertyResurrectionTimer:
        GetSrEntity()->SetResurrectionRecharge(value);
        return;
    case kPropertyStrangleTimer:
        GetSrEntity()->SetStrangleRecharge(value);
        break;
    }
}

// The one of its load-out preference while Vf38 says yes, otherwise its own.
// FUNCTION: 00771bb0 ?GetUnknown178@srAI@sr@@UAEABUResourceId@@XZ
const ResourceId& srAI::GetUnknown178()
{
    if (Vf38())
    {
        LoadOutPref* pref = m_loadOutPref;
        if (pref && pref->m_unknown68 != g_noResource)
            return pref->m_unknown68;
    }
    return m_unknown178;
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

// Saves the settings of the AI.
// FUNCTION: 00772260 ?Save@srAI@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srAI::Save(IO::Stream* stream, ErrorList* errors)
{
    MoverAI::Save(stream, errors);
    if (errors->HasErrors())
        return;
    WriteResourceIds(stream, m_techs);
    WriteResourceIds(stream, m_magics);
    IO::Write(stream, m_firstWeapon);
    IO::Write(stream, m_secondWeapon);
    IO::Write(stream, m_motionId);
    WriteResourceIds(stream, m_voices);
    IO::Write(stream, m_squadName);
    WriteResourceIds(stream, m_loadOutPrefs);
    IO::Write(stream, m_voice);
    IO::Write(stream, m_unknown308);
    IO::Write(stream, m_noticeFactors[0]);
    IO::Write(stream, m_noticeFactors[1]);
    IO::Write(stream, m_noticeFactors[2]);
    IO::Write(stream, m_unknown488);
    IO::Write(stream, m_farReaction.m_delay);
    IO::Write(stream, m_farReaction.m_chance);
    IO::Write(stream, m_farReaction.m_distance);
    IO::Write(stream, m_nearReaction.m_delay);
    IO::Write(stream, m_nearReaction.m_chance);
    IO::Write(stream, m_nearReaction.m_distance);
    IO::Write(stream, m_unknown36C);
    IO::Write(stream, m_distances);
    m_distancesSquared.m_low = m_distances.m_low * m_distances.m_low;
    m_distancesSquared.m_high = m_distances.m_high * m_distances.m_high;
    IO::Write(stream, m_unknown374);
    IO::Write(stream, m_unknown3A0);
    IO::Write(stream, m_unknown47C[0]);
    IO::Write(stream, m_unknown47C[1]);
    IO::Write(stream, m_unknown47C[2]);
}

// Runs when the AI has died: also forgets the artifact and who carries it.
// FUNCTION: 007725b0 ?Vf36@srAI@sr@@UAEXXZ
void srAI::Vf36()
{
    m_seesArtifact = false;
    m_artifactOwner = 0;
    MoverAI::Vf36();
}

// False while an ally who is awake stands nearly straight ahead; the farther away he is, the smaller the angle that counts.
// FUNCTION: 007725d0 ?Vf9D@srAI@sr@@UAE_NXZ
bool srAI::Vf9D()
{
    if (GetSrEntity()->m_areTechsOn[6] || GetSrEntity()->m_unknown323)
        return true;
    gaia::Threat* target = GetVisibleEnemyTarget();
    if (target && (target->GetUnknown446() || target->GetKind() == gaia::Threat::kKindPlace))
        return true;
    for (Threats::iterator i = BeginThreats(); i != EndThreats(); ++i)
    {
        gaia::Threat* threat = *i;
        if (threat->GetTeam().IsAlly(GetTeam()) && !threat->GetUnknown446() && threat->IsAlive() && threat->SeesOwner())
        {
            float distance = const_cast<gaia::Threat::Offset&>(threat->GetOffset()).LookUpDistance();
            float factor = distance / 5.0 + 1.0;
            float divisor = factor > 1.0f ? factor : 1.0f;
            float angle = (float)fabs(const_cast<gaia::Threat::Offset&>(threat->GetOffset()).GetYaw());
            if (angle < (float)(0.7853981852531433 / divisor))
                return false;
        }
    }
    return true;
}

// Tells the team mates what it does; the number is one of the calls that players have, too.
// FUNCTION: 00772760 ?CallOut@srAI@sr@@QAEXH@Z
void srAI::CallOut(int order)
{
    if (IsNobodyAlive())
        return;
    if (Vf37())
        return;
    sitAware* calls = g_sitAware;
    if (calls == 0)
        return;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->CountPlayers(GetTeam()) == 1)
        return;
    Biped* character = (Biped*)m_entity->GetCharacter();
    if (character)
        character->MarkControl(7, true);
    calls->NoteCallOut(order, this);
    m_order = order;
}

// Tells the team mates that it goes to the area with that number.
// FUNCTION: 007727f0 ?CallOutGoToArea@srAI@sr@@QAEXH@Z
void srAI::CallOutGoToArea(int area)
{
    if (IsNobodyAlive() || Vf37())
        return;
    sitAware* calls = g_sitAware;
    if (!calls)
        return;
    Biped* character = (Biped*)m_entity->GetCharacter();
    if (character)
    {
        character->MarkControl(9, true);
        gaia::gaiaMission* mission = (gaia::gaiaMission*)g_gameType->GetMission();
        character->SetAreaIndex(mission->GetAreaIndex((gaia::AreaOfOperation*)area, 0));
    }
    calls->NoteCallOut(3, this);
}

// Tells the team mates something about the area where it stands.
// FUNCTION: 00772870 ?CallOutHere@srAI@sr@@QAEXH@Z
void srAI::CallOutHere(int order)
{
    if (IsNobodyAlive())
        return;
    if (Vf37())
        return;
    sitAware* calls = g_sitAware;
    if (calls == 0)
        return;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->CountPlayers(GetTeam()) == 1)
        return;
    Biped* character = (Biped*)m_entity->GetCharacter();
    if (character)
        character->MarkControl(9, true);
    calls->NoteCallOut(order, this);
    m_order = order;
    if (character)
    {
        gaia::gaiaMission* mission = (gaia::gaiaMission*)gameType->GetMission();
        character->SetAreaIndex(mission->GetAreaIndex(m_mapArea.Get(), 0));
    }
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

// Whether the AI can teleport to the place: the magic is ready, and the character moves fast enough and roughly towards the place, unless
// it is in one of two states in which that does not count. When it is not sure, a pause must be over as well.
// FUNCTION: 007729f0 ?CanActAt@srAI@sr@@QAE_N_NABUVec3@@@Z
bool srAI::CanActAt(bool isSure, const Vec3& place)
{
    if (!CanUseSlot(1))
        return false;
    const Vec3& nowhere = gaia::GetNowhere();
    float x = place.x;
    if (x != nowhere.x || place.y != nowhere.y || place.z != nowhere.z)
    {
        srAIEntity* entity = GetSrEntity();
        if (!entity->m_unknown173 && !entity->m_unknown180)
        {
            Vec3 way;
            Angles velocity, wanted;
            velocity.SetFromDirection(entity->m_velocity);
            way.x = x - entity->m_transform.position.x;
            way.y = place.y - entity->m_transform.position.y;
            way.z = place.z - entity->m_transform.position.z;
            wanted.SetFromDirection(way);
            if (velocity.roll < 3.0f && !entity->m_unknown17C)
                return false;
            if (velocity.yaw != 0.0f && !IsAngleNear(wanted.yaw, velocity.yaw, 0.5235988f))
                return false;
            if (velocity.pitch != 0.0f && !IsAngleNear(wanted.pitch, velocity.pitch, 0.7853982f))
                return false;
        }
    }
    if (!isSure && m_unknown380 > m_time)
        return false;
    return true;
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

// Decides whether it may react to its target already. A friend, or an enemy that is in plain sight, needs no more thought; for the
// others it calls out when the target is far away, or lets the hologram state know.
// FUNCTION: 00772cf0 ?UpdateTargetAwareness@srAI@sr@@QAEXPAVsrThreat@2@@Z
void srAI::UpdateTargetAwareness(srThreat* lastTarget)
{
    srAIEntity* entity = GetSrEntity();
    srThreat* target = (srThreat*)GetTarget(false);
    if (lastTarget && lastTarget->GetUnknown4D0() && lastTarget->IsKnown() && lastTarget != target)
    {
        if (lastTarget->GetTeam().IsEnemy(GetTeam()))
            lastTarget->IsVisible();
    }
    if (!target)
        return;
    target->Vf0B();
    if (entity->m_stance > 2)
        return;
    if (m_stimulus->WasHurtWithin(2.0f))
        return;
    if (!target->IsKnown())
        return;
    if (!target->GetUnknown493())
    {
        if (target->GetUnknown4D5() && target->GetTeam().IsAlly(GetTeam()))
            goto known;
        if (!target->GetUnknown493())
        {
            if (target->Vf04() && target->GetTeam().IsEnemy(GetTeam()))
                goto known;
            if (!target->GetUnknown493() && target->GetUnknown4D2() && target->GetTeam().IsEnemy(GetTeam()))
            {
            known:
                target->SetUnknown493();
                return;
            }
        }
    }
    if (m_emotion->GetUnknown0C() <= 1)
    {
        if (!target->GetUnknown493())
        {
            target->SetUnknown493();
            if (target->GetUnknown4D4() && target->GetTeam().IsEnemy(GetTeam()) && target->IsVisible())
            {
                double now = m_time;
                double last = GetPlatoon().Get()->GetUnknown1E0();
                if (target->GetOffset().m_distanceSquared > 144.0f && !m_stimulus->Vf16(m_unknown47C[0]) && now - last > m_unknown47C[1])
                {
                    double time = m_time;
                    GetPlatoon().Get()->SetUnknown1E0(time);
                    if (m_emotion->GetUnknown0C() == 4)
                        entity->PlayAction(24, 0, 1, 1.0f, 1.0f);
                    else
                        entity->PlayAction(24, 3, 1, 1.0f, 1.0f);
                }
            }
        }
        else if (target->GetUnknown4D4() && target->GetTeam().IsEnemy(GetTeam()))
            target->IsVisible();
    }
    else
    {
        if (!target->GetUnknown493())
        {
            target->SetUnknown493();
            if (target->GetUnknown4D4() && target->GetTeam().IsEnemy(GetTeam()) && target->IsVisible() && target->GetUnknown4D0())
            {
                ObjectHandle<gaia::AI> character = target->GetCharacter();
                character.Get()->FindState(State_Hologram::s_class);
            }
        }
    }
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

// Nothing for the character of a person who is not there.
// FUNCTION: 007731f0 ?CreateThreatFromCharacter@srAI@sr@@UAEPAVThreat@gaia@@PAVEntity@Adept@@@Z
gaia::Threat* srAI::CreateThreatFromCharacter(Adept::Entity* character)
{
    if (character->GetClass()->IsDerivedFrom(Biped::s_class) && !character->GetAI().Get())
        return 0;
    return new srThreat(this, character);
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

// Somebody uses magic. A character that sees it may need a moment before it reacts, with one chance for far and one for near.
// FUNCTION: 00773400 ?OnMagicCast@srAI@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void srAI::OnMagicCast(const Adept::ReceiverMessage* message)
{
    if (!m_entity->HasCharacter())
        return;
    const AbilityEvent& event = ((const Adept::ReceiverDataMessageOf<AbilityEvent>*)message)->GetData();
    ObjectHandle<Adept::Entity> handle;
    Adept::Entity* user = (Adept::Entity*)((NodeHandle&)handle).SetFromIndex(event.m_user);
    if (!user)
        return;
    gaia::AI* character = (gaia::AI*)user->GetAI().Get();
    if (!character)
        return;
    const ::ClassData* mover = gaia::MoverAI::s_class;
    if (!character->GetClass()->IsDerivedFrom(mover))
        return;
    srThreat* threat = (srThreat*)FindThreat(character, false);
    if (!threat)
        return;
    if (!threat->IsVisible())
        return;
    GetSrStimulus()->OnThreatEvent(event.m_ability, threat);
    if (event.m_ability != 1)
        return;
    float farDelay = 0.0f;
    float nearDelay = 0.0f;
    float farDistance = threat->GetOffset().m_distanceSquared;
    if (farDistance > m_farReaction.m_distance * m_farReaction.m_distance)
    {
        float now = (float)m_time;
        if (m_farReaction.m_chance.Roll(now, 1.0f))
            farDelay = RandomBetween(m_farReaction.m_delay);
    }
    float nearDistance = threat->GetOffset().m_distanceSquared;
    if (nearDistance < m_nearReaction.m_distance * m_nearReaction.m_distance)
    {
        float now = (float)m_time;
        if (m_nearReaction.m_chance.Roll(now, 1.0f))
            nearDelay = RandomBetween(m_nearReaction.m_delay);
    }
    threat->SetReactionDelays(farDelay, nearDelay);
}

// Somebody uses tech.
// FUNCTION: 007735b0 ?OnTechActivated@srAI@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void srAI::OnTechActivated(const Adept::ReceiverMessage* message)
{
    if (!m_entity->HasCharacter())
        return;
    const AbilityEvent& event = ((const Adept::ReceiverDataMessageOf<AbilityEvent>*)message)->GetData();
    ObjectHandle<Adept::Entity> handle;
    Adept::Entity* user = (Adept::Entity*)((NodeHandle&)handle).SetFromIndex(event.m_user);
    if (!user)
        return;
    gaia::AI* character = (gaia::AI*)user->GetAI().Get();
    if (!character)
        return;
    const ::ClassData* mover = gaia::MoverAI::s_class;
    if (!character->GetClass()->IsDerivedFrom(mover))
        return;
    srThreat* threat = (srThreat*)FindThreat(character, false);
    if (!threat)
        return;
    if (!threat->IsVisible())
        return;
    GetSrStimulus()->OnTechEvent(event.m_ability, threat);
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

// Finds the number of a value by its name.
// FUNCTION: 007741e0 ?GetPropertyId@srAI@sr@@UAEHABVSharedWString@@AAH@Z
int srAI::GetPropertyId(const SharedWString& name, int& id)
{
    if (!wcsncmp(name.GetText(), L"ammo", 4))
    {
        id = kPropertyAmmo;
        if (wcsnlen(name.GetText(), 0x7fffffff) > 4 && name.GetText()[4] == L'1')
            id = kPropertyAmmo1;
        if (wcsnlen(name.GetText(), 0x7fffffff) > 4 && name.GetText()[4] == L'2')
            id = kPropertyAmmo2;
        if (wcsnlen(name.GetText(), 0x7fffffff) > 4 && name.GetText()[4] == L'3')
            id = kPropertyAmmo3;
        return 0;
    }
    if (!wcsncmp(name.GetText(), L"essence", 7))
    {
        id = kPropertyEssence;
        return 0;
    }
    if (!wcsncmp(name.GetText(), L"spelltimer", 10))
    {
        const wchar_t* spell = name.GetText() + 10;
        if (!wcsncmp(spell, L"ghost", 5))
            id = kPropertyGhostTimer;
        else if (!wcsncmp(spell, L"gust", 4))
            id = kPropertyGustTimer;
        else if (!wcsncmp(spell, L"minion", 6))
            id = kPropertyMinionTimer;
        else if (!wcsncmp(spell, L"resurrect", 9))
            id = kPropertyResurrectionTimer;
        else if (!wcsncmp(spell, L"teleport", 8))
            id = kPropertyTeleportTimer;
        else if (!wcsncmp(spell, L"tree", 4))
            id = kPropertyTreeTimer;
        else if (!wcsncmp(spell, L"strangle", 8))
            id = kPropertyStrangleTimer;
        return 0;
    }
    if (!wcsncmp(name.GetText(), L"weaponaccuracy", 14))
    {
        id = kPropertyWeaponAccuracy;
        return 0;
    }
    if (!wcsncmp(name.GetText(), L"vitality", 8))
    {
        id = kPropertyVitality;
        return 0;
    }
    if (!(name != L"damagetaken"))
    {
        id = kPropertyDamageTaken;
        return 0;
    }
    if (!(name != L"damagetype"))
    {
        id = kPropertyDamageType;
        return 0;
    }
    if (!(name != L"clearedbody"))
    {
        id = kPropertyClearedBody;
        return 0;
    }
    if (!(name != L"harden"))
    {
        id = kPropertyHarden;
        return 0;
    }
    if (!wcsncmp(name.GetText(), L"chapter", 7))
    {
        wchar_t chapter = name.GetText()[7];
        if (chapter == L'1')
            id = kPropertyChapter1;
        else if (chapter == L'2')
            id = kPropertyChapter2;
        else if (chapter == L'3')
            id = kPropertyChapter3;
        else if (chapter == L'4')
            id = kPropertyChapter4;
        else if (chapter == L'5')
            id = kPropertyChapter5;
        else if (chapter == L'6')
            id = kPropertyChapter6;
        else if (chapter == L'7')
            id = kPropertyChapter7;
        return 0;
    }
    if (!(name != L"sitaware"))
    {
        id = kPropertySitAware;
        return 0;
    }
    if (!(name != L"attackminion"))
    {
        id = kPropertyAttackMinion;
        return 0;
    }
    if (!(name != L"pippingout"))
    {
        id = kPropertyPippingOut;
        return 0;
    }
    if (!(name != L"unaware"))
    {
        id = kPropertyUnaware;
        return 0;
    }
    if (!(name != L"hasflag"))
    {
        id = kPropertyHasFlag;
        return 0;
    }
    return MoverAI::GetPropertyId(name, id);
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

// Turns towards the place and rolls forward or steps to one side, whichever of its animations leads there.
// FUNCTION: 007748d0 ?Dodge@srAI@sr@@QAE_NABUVec3@@H@Z
bool srAI::Dodge(const Vec3& place, int mode)
{
    bool hasDodged = false;
    if (m_dodgeLength < 0.1f)
        return false;
    Vec3 from = GetTransform().position;
    Vec3 to = place;
    Vec3 way = to - from;
    Angles direction;
    direction.SetFromDirection(way);
    direction.roll = GetLength(way);
    Angle turn = Angle(m_entity->m_direction.yaw) - Angle(direction.yaw);
    float speed = direction.roll / m_dodgeLength;
    TurnTo((const Vec3&)direction);
    srAIEntity* entity = GetSrEntity();
    int unknown = 2;
    if (mode == 6)
        unknown = 1;
    if (Abs(Abs(turn.m_value) - 0.0) <= m_dodgeTolerance)
    {
        hasDodged = true;
        if (m_unknown19D)
            entity->PlayAction(21, mode, unknown, speed, 1.0f);
        else
            entity->PlayAction(16, mode, unknown, speed, 1.0f);
    }
    else if (Abs(turn.m_value - m_dodgeAngle) <= m_dodgeTolerance)
    {
        hasDodged = true;
        if (m_unknown19D)
            entity->PlayAction(23, mode, unknown, speed, 1.0f);
        else
            entity->PlayAction(18, mode, unknown, speed, 1.0f);
    }
    else if (Abs(turn.m_value - -m_dodgeAngle) <= m_dodgeTolerance)
    {
        hasDodged = true;
        if (m_unknown19D)
            entity->PlayAction(22, mode, unknown, speed, 1.0f);
        else
            entity->PlayAction(17, mode, unknown, speed, 1.0f);
    }
    return hasDodged;
}

// Steps to one side where there is room, at random to the left or to the right first.
// FUNCTION: 00774bb0 ?SideStep@srAI@sr@@QAE_NXZ
bool srAI::SideStep()
{
    if (!(m_sideStepLength < 0.1f))
    {
        srAIEntity* entity = GetSrEntity();
        bool isRight = (RandomNumber() % 2 == 0);
        int i = 0;
        for (; i != 2;)
        {
            isRight = !isRight;
            srAIEntity* owner = GetSrEntity();
            double angle = m_sideStepAngle;
            float yaw = owner->m_direction.yaw;
            ++i;
            if (isRight)
            {
                Angles direction(0.0f, yaw + angle, m_sideStepLength);
                AngleVector way(Angles(0.0f, direction.yaw, m_sideStepLength));
                Vec3 feet = entity->m_transform.position;
                feet.y -= entity->m_unknown14C;
                Vec3 end;
                Add(&end, &way, &feet);
                gaia::AIMap::Cell cell;
                gaia::g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(end, entity->m_size, &cell, 1, 0);
                if (cell.m_index == -1 || fabsf(cell.m_place.y - feet.y) > 1.0f)
                    continue;
                if (!gaia::g_worldAI->GetMap()->GetData()->CanWalkStraight(feet, end, entity->m_size, 0))
                    continue;
                if (!gaia::g_worldAI->GetMap()->GetData()->IsWayFree(feet, entity->m_size, direction.yaw, m_sideStepLength))
                    continue;
                if (m_unknown19D)
                    entity->PlayAction(20, 0, 2, 1.0f, 1.0f);
                else
                    entity->PlayAction(15, 0, 2, 1.0f, 1.0f);
                return true;
            }
            else
            {
                Angles direction(0.0f, yaw - angle, m_sideStepLength);
                Vec3 feet = entity->m_transform.position;
                feet.y -= entity->m_unknown14C;
                AngleVector way(Angles(0.0f, direction.yaw, m_sideStepLength));
                Vec3 end;
                Add(&end, &way, &feet);
                gaia::AIMap::Cell cell;
                gaia::g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(end, entity->m_size, &cell, 1, 0);
                if (cell.m_index == -1 || fabsf(cell.m_place.y - feet.y) > 1.0f)
                    continue;
                if (!gaia::g_worldAI->GetMap()->GetData()->CanWalkStraight(feet, end, entity->m_size, 0))
                    continue;
                if (!gaia::g_worldAI->GetMap()->GetData()->IsWayFree(feet, entity->m_size, direction.yaw, m_sideStepLength))
                    continue;
                if (m_unknown19D)
                    entity->PlayAction(19, 0, 2, 1.0f, 1.0f);
                else
                    entity->PlayAction(14, 0, 2, 1.0f, 1.0f);
                return true;
            }
        }
    }
    return false;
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

// Whether an enemy carries the artifact.
// FUNCTION: 00775170 ?Vf81@srAI@sr@@UAE_NXZ
bool srAI::Vf81()
{
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->GetNumCarriedThings() > 0)
    {
        Weapon* artifact = gameType->GetCarriedThing(0).Get();
        if (artifact && artifact->IsCarried() && artifact->GetTeam().IsEnemy(GetTeam()))
            return true;
    }
    return false;
}

// While it has to face the place of its last magic it goes there instead, as fast as asked for.
// FUNCTION: 00775350 ?SetSpeed@srAI@sr@@UAEXABUVec3@@@Z
void srAI::SetSpeed(const Vec3& speed)
{
    float length = speed.Length();
    if (GetSrEntity()->m_unknown3FE && !CanActAt(true, m_actPlace))
    {
        Vec3 way(GetLocalPlace(m_entity->m_unknown40, m_actPlace));
        way.y = 0.0f;
        if (way.LengthSquared() > 0.01f)
        {
            way.Normalize();
            way *= length;
            m_entity->SetMoveInput(way);
        }
        else
            m_entity->SetMoveInput(speed);
    }
    else
        m_entity->SetMoveInput(speed);
}

// Lets the character use its magic at the place when it stands at a good distance.
// FUNCTION: 007759d0 ?TryActAt@srAI@sr@@QAE_NABUVec3@@PAVThreat@gaia@@_N@Z
bool srAI::TryActAt(const Vec3& place, gaia::Threat* target, bool isSure)
{
    if (!CanActAt(isSure, place))
        return false;
    const Matrix4x3& transform = GetTransform();
    srAIEntity* entity = GetSrEntity();
    Vec3 feet;
    feet = transform.position;
    feet.y -= entity->m_unknown14C;
    float distanceSquared = (place - feet).LengthSquared();
    if (distanceSquared < m_distancesSquared.m_low)
        return false;
    if (distanceSquared > m_distancesSquared.m_high)
        return false;
    if (ActAt(place))
    {
        m_actTime = GetTimeNow();
        m_actPlace = place;
        if (m_emotion->GetMood() == 4)
            m_unknown380 = RandomBetween(m_unknown374) + GetTimeNow();
        else
            m_unknown380 = RandomBetween(m_unknown36C) + GetTimeNow();
        Array<Vec3> none;
        entity->SetPoints(none, 0.1f);
    }
    return true;
}

// The number 5 stands for a kind of threat.
// FUNCTION: 00775bd0 ?ForgetVehementThreats@srAI@sr@@QAEXXZ
void srAI::ForgetVehementThreats()
{
    Threats::iterator i, end;
    for (end = m_threats.end(), i = m_threats.begin(); i != end; ++i)
    {
        gaia::Threat* threat = *i;
        if (threat->IsActive() && threat->GetKind() == 5)
            threat->ResetNotice();
    }
    for (end = m_unnoticed.end(), i = m_unnoticed.begin(); i != end; ++i)
    {
        gaia::Threat* threat = *i;
        if (threat->IsActive() && threat->GetKind() == 5)
            threat->ResetNotice();
    }
}

// In a fight it changes to the better weapon. It uses Enhanced Vision when it has just lost sight of its target.
// FUNCTION: 00775c50 ?Update@srAI@sr@@UAE_NXZ
bool srAI::Update()
{
    bool result = MoverAI::Update();
    if (m_emotion->GetMood() == 4)
    {
        double now = m_time;
        if (now - m_unknown318 > 1.0)
            m_unknown318 = now;
    }
    if (!Vf37())
    {
        if (ChooseWeapon() != 0)
        {
            GetSrEntity()->m_unknown29E = true;
            m_weaponTime = m_time;
        }
        if (GetSrEntity()->HasMagicOrTech(14))
        {
            srThreat* target = (srThreat*)GetVisibleTarget(true);
            if (target && target->GetUnknown4D4() && !target->IsVisible() && target->GetUnknown460() <= 0.20000000298023224)
            {
                if (CanUseTech(14))
                    UseTech(14);
            }
        }
    }
    return result;
}

// FUNCTION: 00775d40 ?IsLoadOutInUse@srAI@sr@@SA_NABUResourceId@@@Z
bool srAI::IsLoadOutInUse(const ResourceId& id)
{
    ResourceIds::iterator end = s_loadOutsInUse->end();
    for (ResourceIds::iterator i = s_loadOutsInUse->begin(); i != end; ++i)
    {
        if (id == *i)
            return true;
    }
    return false;
}

// Whether it stands in one of the areas, or less than half a metre outside.
// FUNCTION: 00777ae0 ?IsNearArea@srAI@sr@@QAE_NAAV?$ObjectList@VAreaOfOperation@gaia@@@@@Z
bool srAI::IsNearArea(ObjectList<gaia::AreaOfOperation>& areas)
{
    Vec3 place(GetTransform().position);
    for (ObjectList<gaia::AreaOfOperation>::Iterator i(areas); ; )
    {
        gaia::AreaOfOperation* area = i.Get();
        if (!area)
            break;
        ++i;
        if (area->Contains(place, 0.5f))
            return true;
    }
    return false;
}

// FUNCTION: 00777b90 ?HasNoticed@srAI@sr@@UAE_NPBVNode@@@Z
bool srAI::HasNoticed(const Node* character)
{
    bool result = false;
    EnterCriticalSection(g_noticedLock);
    if (character == 0)
    {
        ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
        for (;;)
        {
            srPlayer* player = (srPlayer*)i.Get();
            if (!player)
                goto done;
            ++i;
            if (player->IsHuman() && player->IsA(srPlayer::s_class) && player->IsAlive())
            {
                character = player->GetBiped().Get();
                break;
            }
        }
    }
    result = m_noticedPlayers.Contains(character);
done:
    LeaveCriticalSection(g_noticedLock);
    return result;
}

// Loads a load-out preference from its file.
// FUNCTION: 00777c60 ?LoadLoadOutPref@srAI@sr@@QAEPAVLoadOutPref@2@ABUResourceId@@@Z
LoadOutPref* srAI::LoadLoadOutPref(const ResourceId& id)
{
    if (id == g_noResource)
        return 0;
    ErrorList errors;
    IO::Resource file(id, 1, 1);
    LoadOutPref* pref = (LoadOutPref*)CreateFromStream(&file, &errors, (HandlePool)4, LoadOutPref::s_class);
    if (!errors.HasErrors())
        pref->m_id = id;
    else
    {
        errors.Print();
        pref = 0;
    }
    return pref;
}

// Loads its own way to move, when it has one, and gives it to the character.
// FUNCTION: 00777da0 ?Vf3E@srAI@sr@@UAEXXZ
void srAI::Vf3E()
{
    MoverAI::Vf3E();
    Biped* character = (Biped*)m_entity->GetCharacterHandle().LookUp();
    if (character && m_motionId != g_noResource)
    {
        ErrorList errors;
        IO::Resource file(m_motionId, 1, 1);
        Node* motion = (Node*)CreateFromStream(&file, &errors, (HandlePool)4, MotionVariant::s_class);
        character->SetTurnFactors(motion);
        m_motion = motion;
    }
}

// Gives the character everything that belongs to the AI: a voice, its way to move, magic, tech and two weapons. Only on the machine
// that decides about the teams.
// FUNCTION: 00777f40 ?SetUpCharacter@srAI@sr@@QAEXPAVBiped@2@@Z
void srAI::SetUpCharacter(Biped* character)
{
    if (!character->IsA(Biped::s_class))
        return;
    m_unknown2E8 = 0.0;
    ErrorList errors;
    bool decidesTeams = g_entityManager->m_decidesTeams;
    if (decidesTeams)
    {
        if (m_voices.size() != 0 && m_voice == -1)
            m_voice = GetDialogue()->TakeVoice(m_voices[0]);
        if (m_motionId != g_noResource)
        {
            IO::Resource file(m_motionId, 1, 1);
            Node* motion = (Node*)CreateFromStream(&file, &errors, (HandlePool)4, MotionVariant::s_class);
            character->SetTurnFactors(motion);
            m_motion = motion;
        }
        if (!m_unknown2E4 || m_unknown2E5)
        {
            for (unsigned i = 0; i < m_magics.size(); ++i)
                character->RequestAddMagic(((EquipmentModel*)Adept::ComponentModel::GetShared(m_magics[i], &errors))->GetNumber(), -1);
            for (unsigned i = 0; i < m_techs.size(); ++i)
                character->RequestAddTech(((EquipmentModel*)Adept::ComponentModel::GetShared(m_techs[i], &errors))->GetNumber(), -1);
            if (m_firstWeapon != g_noResource)
            {
                OrderFormWeapon* order = new OrderFormWeapon(m_firstWeapon, (HandlePool)1, 0, 0, 0, character, OrderFormWeapon::GiveWeapon);
                order->SetOwner(character, 0);
                order->Submit();
            }
            if (m_secondWeapon != g_noResource)
            {
                OrderFormWeapon* order = new OrderFormWeapon(m_secondWeapon, (HandlePool)1, 0, 0, 0, character, OrderFormWeapon::GiveWeapon);
                order->SetOwner(character, 1);
                order->Submit();
            }
        }
    }
}

// Takes note of what stands close in front, too.
// FUNCTION: 00778390 ?UpdateMovement@srAI@sr@@UAEXM@Z
void srAI::UpdateMovement(float speed)
{
    MoverAI::UpdateMovement(speed);
    gaia::AIMap::PathFinder* path = GetMovement()->GetPath();
    if (path->TryLock())
    {
        SteerAlongPath(0);
        path->Unlock();
    }
    NoteObstaclesAhead();
}

// How much its load-out preference wants a thing, 0 without one.
// FUNCTION: 00778540 ?GetWeight@srAI@sr@@QAEMUResourceId@@@Z
float srAI::GetWeight(ResourceId item)
{
    if (!m_loadOutPref)
        return 0.0f;
    for (LoadOutPref::Wishes::Walk i = m_loadOutPref->m_wishes.GetWalk(); !i.IsAtEnd(); ++i)
    {
        if (i->m_item == item)
            return i->m_weight;
    }
    return 0.0f;
}

// FUNCTION: 007785b0 ?GetWeight@srAI@sr@@QAEMPBVWeapon@2@@Z
float srAI::GetWeight(const Weapon* weapon)
{
    return GetWeight(weapon->GetModelId());
}

// Whether the item is in the wishes of its load-out preference with a weight above 0.
// FUNCTION: 007785e0 ?Wants@srAI@sr@@QAE_NUResourceId@@@Z
bool srAI::Wants(ResourceId item)
{
    if (!m_loadOutPref)
        return false;
    for (LoadOutPref::Wishes::Walk i = m_loadOutPref->m_wishes.GetWalk(); !i.IsAtEnd(); ++i)
    {
        if (i->m_item == item && i->m_weight > 0.0f)
            return true;
    }
    return false;
}

// The same for the model of a weapon.
// FUNCTION: 00778660 ?Wants@srAI@sr@@QAE_NPBVWeapon@2@@Z
bool srAI::Wants(const Weapon* weapon)
{
    return Wants(weapon->GetModelId());
}

// Drops the notes about opponents that have no place any more. Then it writes down which characters of players it has noticed and
// who of them carries the artifact; other threads ask for that.
// FUNCTION: 007788b0 ?UpdateTargets@srAI@sr@@UAEXXZ
void srAI::UpdateTargets()
{
    srThreat* lastTarget = (srThreat*)GetTarget(false);
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); )
    {
        gaia::Threat* threat = *i;
        if (!threat->HasPlace())
        {
            i = m_threats.erase(i);
            RetireThreat(threat);
        }
        else
            ++i;
    }
    for (Threats::iterator i = m_unnoticed.begin(); i != m_unnoticed.end(); )
    {
        gaia::Threat* threat = *i;
        if (!threat->HasPlace())
        {
            i = m_unnoticed.erase(i);
            RetireThreat(threat);
        }
        else
            ++i;
    }
    MoverAI::UpdateTargets();
    UpdateTargetAwareness(lastTarget);
    if (lastTarget != GetTarget(false))
        ReturnToStartStates();
    EnterCriticalSection(g_noticedLock);
    m_noticedPlayers.Clear();
    srGameType* gameType = (srGameType*)g_gameType;
    m_seesArtifact = false;
    m_artifactOwner = 0;
    Threats::iterator end = m_threats.end();
    for (Threats::iterator i = m_threats.begin(); i != end; ++i)
    {
        srThreat* threat = (srThreat*)*i;
        if (threat->GetUnknown4D4() && threat->IsKnown() && threat->GetUnknown460() > 0.25f)
        {
            srAI* other = (srAI*)threat->GetCharacter().LookUp();
            if (!other)
                continue;
            Biped* character = ((Biped*)other->m_entity->GetCharacter());
            if (!character)
                continue;
            srPlayer* player = character->GetPlayer().Get();
            if (player && gameType->IsCarriedBy(player->GetId()) && threat->SeesOwner())
            {
                m_artifactOwner = other;
                m_seesArtifact = true;
            }
            m_noticedPlayers += ((Biped*)other->m_entity->GetCharacter());
        }
    }
    LeaveCriticalSection(g_noticedLock);
}

// FUNCTION: 00778be0 ??0srAI@sr@@QAE@PAVClassData@@@Z
srAI::srAI(ClassData* classData) : MoverAI(classData), m_unknown310(0)
{
    delete m_entity;
    delete m_stimulus;
    delete m_blackboard;
    delete m_emotion;
    CreateEntity();
    CreateStimulus();
    CreateEmotion();
    CreateBlackboard();
    m_unknown2E7 = false;
    m_seesArtifact = false;
    m_weaponRange.m_low = 0.0f;
    m_weaponRange.m_high = 1.0f;
    m_loadOutPref = 0;
    m_noticeFactors[0] = 1.0f;
    m_noticeFactors[1] = 1.0f;
    m_noticeFactors[2] = 1.0f;
    m_techTime = 0.0;
    m_slotTime = 0.0;
    m_weaponTime = 0.0;
    m_voice = -1;
    m_farReaction.m_delay.m_low = 1.0f;
    m_farReaction.m_delay.m_high = 1.0f;
    m_farReaction.m_chance.SetChance(0.0f);
    m_farReaction.m_chance.SetInterval(1.0f);
    m_farReaction.m_distance = 5.0f;
    m_unknown308 = -10.0;
    m_nearReaction.m_delay.m_low = 1.0f;
    m_nearReaction.m_delay.m_high = 1.0f;
    m_nearReaction.m_chance.SetChance(0.0f);
    m_nearReaction.m_chance.SetInterval(1.0f);
    m_nearReaction.m_distance = 5.0f;
    m_unknown314 = 0;
    m_distances.m_low = 2.0f;
    m_distances.m_high = 5.0f;
    m_distancesSquared.m_low = 4.0f;
    m_distancesSquared.m_high = 25.0f;
    m_unknown380 = 0.0;
    m_actTime = 0.0;
    m_unknown36C.m_low = 2.0f;
    m_unknown36C.m_high = 5.0f;
    m_unknown374.m_low = 2.0f;
    m_unknown374.m_high = 5.0f;
    m_unknown318 = 0.0;
    m_unknown488 = 15.0f;
    m_unknown47C[0] = 5.0f;
    m_unknown47C[1] = 0.0f;
    m_unknown47C[2] = 0.0f;
    m_hologramState = 0;
    m_unknown3A0 = 1.0f;
    m_unknown2E4 = false;
    m_unknown2E5 = false;
    m_waitsForCharacter = true;
    m_unknown360 = false;
    m_magicianPlace = gaia::GetNowhere();
    m_unknown3F8 = false;
    m_unknown460 = 0.0f;
    m_order = 6;
    m_unknown464 = Vec3::Zero();
    Listen(23, s_class);
    Listen(24, s_class);
}

// FUNCTION: 007790f0 ?Vf38@srAI@sr@@UAE_NXZ
bool srAI::Vf38()
{
    return m_unknown2E4;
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

// FUNCTION: 00779170 ??1srAI@sr@@UAE@XZ
srAI::~srAI()
{
    if (m_loadOutPref)
        ReleaseLoadOutPref();
    Node* motion = m_motion.LookUp();
    if (motion)
        motion->Release();
    GetDialogue()->ReleaseVoice(m_voice);
    StopListening();
}

// Empties the list of the load-out preferences that are taken.
// FUNCTION: 00779340 ?ClearLoadOutsInUse@srAI@sr@@SAXXZ
void srAI::ClearLoadOutsInUse()
{
    s_loadOutsInUse->clear();
}

// FUNCTION: 007793d0 ?UnregisterClass@srAI@sr@@SAXXZ
void srAI::UnregisterClass()
{
    DeleteCriticalSection(g_noticedLock);
    delete s_class;
    s_class = 0;
    delete s_loadOutsInUse;
}

// FUNCTION: 00779440 ?Create@srAI@sr@@SAPAXW4HandlePool@@@Z
void* srAI::Create(HandlePool pool)
{
    return new (pool) srAI(s_class);
}

// Takes over the states of the preference: each replaces the one of its own kind, or a kind derived from it.
// FUNCTION: 007794a0 ?SetLoadOutPref@srAI@sr@@QAEXPAVLoadOutPref@2@@Z
void srAI::SetLoadOutPref(LoadOutPref* pref)
{
    if (m_loadOutPref)
        ReleaseLoadOutPref();
    m_loadOutPref = pref;
    m_loadOutPrefId = pref->m_id;
    for (LoadOutPref::States::iterator i = m_loadOutPref->m_states.begin(); i != m_loadOutPref->m_states.end(); ++i)
    {
        for (States::iterator j = m_states.begin(); j != m_states.end(); ++j)
        {
            if ((*i)->IsA((*j)->GetClass()))
            {
                gaia::State* old = *j;
                m_states.erase(j);
                old->Release();
                break;
            }
        }
        (*i)->SetOwner(this);
        m_states.push_back(*i);
    }
    m_loadOutPref->m_states.clear();
}

// FUNCTION: 00779620 ?RegisterClass@srAI@sr@@SAXXZ
void srAI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srAI", gaia::MoverAI::s_class, kClassGroupShadowrun, 0x26, 3, s_versions, Create, sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
    s_loadOutsInUse = new ((HeapReference&)g_shadowrunHeap) ResourceIds;
    InitializeCriticalSection(g_noticedLock);
}

// FUNCTION: 00779770 ?Load@srAI@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srAI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MoverAI::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ResourceId id;
        IO::Read(stream, id);
        m_techs.push_back(id);
    }
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ResourceId id;
        IO::Read(stream, id);
        m_magics.push_back(id);
    }
    IO::Read(stream, m_firstWeapon);
    if (key.GetVersion() >= 2)
        IO::Read(stream, m_secondWeapon);
    IO::Read(stream, m_motionId);
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ResourceId id;
        IO::Read(stream, id);
        m_voices.push_back(id);
    }
    IO::Read(stream, m_squadName);
    if (key.GetVersion() >= 3)
    {
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ResourceId id;
            IO::Read(stream, id);
            m_loadOutPrefs.push_back(id);
        }
    }
    else
    {
        ResourceId id;
        IO::Read(stream, id);
        m_loadOutPrefs.push_back(id);
    }
    IO::Read(stream, m_voice);
    IO::Read(stream, m_unknown308);
    if (GetDialogue())
        GetDialogue()->ShareVoice(m_voice);
    IO::Read(stream, m_noticeFactors[0]);
    IO::Read(stream, m_noticeFactors[1]);
    IO::Read(stream, m_noticeFactors[2]);
    IO::Read(stream, m_unknown488);
    IO::Read(stream, m_farReaction.m_delay);
    IO::Read(stream, m_farReaction.m_chance);
    IO::Read(stream, m_farReaction.m_distance);
    IO::Read(stream, m_nearReaction.m_delay);
    IO::Read(stream, m_nearReaction.m_chance);
    IO::Read(stream, m_nearReaction.m_distance);
    IO::Read(stream, m_unknown36C);
    IO::Read(stream, m_distances);
    m_distancesSquared.m_low = m_distances.m_low * m_distances.m_low;
    m_distancesSquared.m_high = m_distances.m_high * m_distances.m_high;
    IO::Read(stream, m_unknown374);
    IO::Read(stream, m_unknown3A0);
    IO::Read(stream, m_unknown47C[0]);
    IO::Read(stream, m_unknown47C[1]);
    IO::Read(stream, m_unknown47C[2]);
}

// Lists what the paths have to keep away from: the characters that it knows of, moving and fixed obstacles, grenades that take away
// magic, and its own danger zones. The marks are only worth something for a second or less.
// FUNCTION: 00779cf0 ?CollectObstacles@srAI@sr@@UAEXAAVPositionList@AIMap@gaia@@@Z
void srAI::CollectObstacles(gaia::AIMap::PositionList& obstacles)
{
    Threats::iterator i = m_threats.begin();
    obstacles.Reserve(m_threats.size() * 2);
    for (; i != m_threats.end(); ++i)
    {
        srThreat* threat = (srThreat*)*i;
        if (!threat || !threat->IsAlive() || !threat->GetUnknown4D4() || threat->GetUnknown446())
            continue;
        if (GetSrEntity()->m_unknown172 && threat == GetTarget(true))
            continue;
        float radius = gaia::g_worldAI->GetMap()->GetData()->GetSettings(threat->GetSize())->GetRadius();
        float distanceSquared = threat->LookUpOffset().m_distanceSquared;
        Vec3 place(threat->LookUpPlace().position);
        gaia::AIMap::Cell cell;
        gaia::AIMap::FindCell(place, &cell, m_entity->m_size);
        if (cell.IsValid())
            gaia::g_worldAI->GetMap()->GetData()->FindStandingLayer(&cell, &cell, 1, 1);
        if (threat->IsVisible())
        {
            if (distanceSquared < 400.0)
            {
                if (threat->GetTeam().IsEnemy(GetOwnTeam()))
                {
                    TeamId team(0xfe);
                    gaia::AIMap::PositionInfo here(cell.m_place, radius, 6, team);
                    obstacles.Add(here);
                    AnglesOfMatrix angles;
                    angles.SetFromMatrix(threat->GetUnknown80());
                    AngleVector direction(Angles(angles.pitch, angles.yaw, 3.0f));
                    Vec3 ahead(cell.m_place);
                    if (!GetSrEntity()->m_unknown168[2])
                    {
                        ahead.x = direction.x * 3.0 + ahead.x;
                        ahead.y = direction.y * 3.0 + ahead.y;
                        ahead.z = direction.z * 3.0 + ahead.z;
                        gaia::AIStimulus* stimulus = m_stimulus;
                        stimulus->AddDangerZone(0.5f, ahead, 3.0f, 6, false);
                    }
                    direction.x *= -1.0;
                    direction.z *= -1.0;
                    ahead.x = cell.m_place.x + direction.x;
                    ahead.y = cell.m_place.y + direction.y;
                    ahead.z = cell.m_place.z + direction.z;
                    TeamId otherTeam(0xfe);
                    obstacles.Add(gaia::AIMap::PositionInfo(ahead, 2.0f, -2, otherTeam));
                }
                else if (GetSrEntity()->m_unknown1E8)
                {
                    if (!threat->Vf04() && !threat->GetUnknown4D0() && GetSrEntity()->m_unknown1EC[1] > 4.0f)
                    {
                        TeamId team(0xfe);
                        gaia::AIMap::PositionInfo position(cell.m_place, radius * 2.0, -2, team);
                        obstacles.Add(position);
                    }
                    else
                    {
                        TeamId team(0xfe);
                        gaia::AIMap::PositionInfo position(cell.m_place, radius * 4.0, 6, team);
                        obstacles.Add(position);
                    }
                }
                else
                {
                    TeamId team(0xfe);
                    gaia::AIMap::PositionInfo position(cell.m_place, radius * 2.0, 3, team);
                    obstacles.Add(position);
                }
            }
            else if (threat->GetTeam().IsEnemy(GetTeam()))
            {
                TeamId team(0xfe);
                gaia::AIMap::PositionInfo position(cell.m_place, radius * 2.0, 3, team);
                obstacles.Add(position);
            }
            else
            {
                TeamId team(0xfe);
                gaia::AIMap::PositionInfo position(cell.m_place, radius * 2.0, 2, team);
                obstacles.Add(position);
            }
        }
        Vec3 other(threat->GetUnknown15C());
        if (other.x != FLT_MAX || other.y != FLT_MAX || other.z != FLT_MAX)
        {
            TeamId team(0xfe);
            gaia::AIMap::PositionInfo position(other, radius * 3.0, 2, team);
            obstacles.Add(position);
        }
        if (threat->GetCharacter().Get() && threat->GetTeam().IsEnemy(GetTeam()))
        {
            FloatRange range = ((srAI*)threat->GetCharacter().Get())->GetSrEntity()->GetRange();
            if (range.m_high < 5.0f && HasRoundsInMagazine() && distanceSquared < 25.0)
            {
                gaia::AIStimulus* stimulus = m_stimulus;
                stimulus->AddDangerZone(0.3f, cell.m_place, 5.0f, 3, false);
            }
        }
        if (threat->GetTeam().IsAlly(GetTeam()) && m_hologramState)
        {
            TeamId team(0xfe);
            gaia::AIMap::PositionInfo position(cell.m_place, 10.0f, 3, team);
            obstacles.Add(position);
        }
    }
    for (gaia::AIMap::PositionList::Walk j = gaia::g_worldAI->GetMovingObstacles().GetWalk(); !j.IsAtEnd(); j.Next())
        obstacles.Add(j.Get());
    ObjectList<Havok::Collidable>::Iterator grenades(gaia::g_worldAI->GetAmGrenades());
    while (Havok::Collidable* grenade = grenades.Get())
    {
        TeamId team(0xfe);
        const Matrix4x3& place = grenade->Vf49((Elemental::Element*)grenade->GetElementHandle().LookUp());
        gaia::AIMap::PositionInfo position(place.position, 4.0f, 3, team);
        obstacles.Add(position);
        ++grenades;
    }
    const gaia::AIMap::PositionList::Positions& fixed = gaia::g_worldAI->GetFixedObstacles().GetPositions();
    gaia::AIMap::PositionList::Positions::const_iterator j = fixed.begin();
    gaia::AIMap::PositionList::Positions::const_iterator end = fixed.end();
    for (; j != end; ++j)
        obstacles.Add(*j);
    for (gaia::AIStimulus::DangerZones::const_iterator j = m_stimulus->GetDangerZones().begin(); j != m_stimulus->GetDangerZones().end(); )
    {
        const gaia::DangerZone* zone = *j;
        TeamId team(0xfe);
        gaia::AIMap::PositionInfo position(zone->m_place, zone->m_radius, zone->m_level, team);
        obstacles.Add(position);
        ++j;
    }
}

// The places that count as good, with the kind -2: around the Trees of Life within 30 metres, and in some areas of the mission.
// FUNCTION: 0077a8e0 ?Vf9C@srAI@sr@@UAEXAAVPositionList@AIMap@gaia@@@Z
void srAI::Vf9C(gaia::AIMap::PositionList& obstacles)
{
    for (ObjectList<Havok::Collidable>::Iterator i(gaia::g_worldAI->GetTrees()); Havok::Collidable* tree = i.Get(); ++i)
    {
        Adept::RootJointElement* element = tree->GetElementHandle().LookUp();
        if (element && ((const NodeHandle&)tree->GetGlueHandle()).GetIndex() != 0)
        {
            Vec3 place(element->GetWorldPlace().position);
            place.y += 0.5;
            gaia::AIMap::Cell cell;
            gaia::g_worldAI->GetMap()->GetData()->FindCellAt(place, 0, &cell, 1, 1);
            if (GetWeightedDistanceSquared(cell.m_place, GetTransform().position) < 900.0)
            {
                TeamId team(0xfe);
                gaia::AIMap::PositionInfo position(cell.m_place, element->GetRadius(), -2, team);
                obstacles.Add(position);
                if (GetSrEntity()->m_unknown1E8)
                {
                    TeamId otherTeam(0xfe);
                    float radius = element->GetRadius() * 0.5;
                    obstacles.Add(gaia::AIMap::PositionInfo(cell.m_place, radius, 3, otherTeam));
                }
            }
        }
    }
    if (GetSrEntity()->m_unknown31F)
    {
        const gaia::gaiaMission::Areas& areas = ((gaia::gaiaMission*)g_mission)->GetAreas(3);
        gaia::gaiaMission::Areas::const_iterator i = areas.begin();
        gaia::gaiaMission::Areas::const_iterator end = areas.end();
        while (i != end)
        {
            gaia::AreaOfOperation* area = (*i).LookUp();
            gaia::AIMap::Cell cell;
            gaia::g_worldAI->GetMap()->GetData()->FindCellAt(area->GetFirstCenter(), 0, &cell, 1, 1);
            TeamId team(0xfe);
            gaia::AIMap::PositionInfo position(cell.m_place, area->GetLargestExtent().Length(), -2, team);
            obstacles.Add(position);
            ++i;
        }
    }
}

// Picks one of the load-out preferences by chance. Only those count that no other has taken, that are not for an enemy team and that have
// a chance; first only those that the type of game wants, then all.
// FUNCTION: 0077adb0 ?ChooseLoadOutPref@srAI@sr@@QAEXABUTeamId@@@Z
void srAI::ChooseLoadOutPref(const TeamId& team)
{
    bool isChosen = false;
    // ORIGINAL BUG: without any preference it still goes on.
    if (m_loadOutPrefs.size() == 0)
        ReleaseLoadOutPref();
    std::vector<LoadOutPref*, HeapAllocator<LoadOutPref*> > prefs;
    int sum = 0;
    srGameType* gameType = (srGameType*)g_gameType;
    if (!gameType)
        SetLoadOutPref(LoadLoadOutPref(m_loadOutPrefs[0]));
    // At first only those that the lobby wants.
    for (int round = 0; round < 2; ++round)
    {
        ResourceIds::iterator end = m_loadOutPrefs.end();
        for (ResourceIds::iterator i = m_loadOutPrefs.begin(); i != end; ++i)
        {
            if (IsLoadOutInUse(*i))
                continue;
            LoadOutPref* pref = LoadLoadOutPref(*i);
            if (round == 0 && !gameType->IsWantedLoadOut(pref, team))
                pref->Release();
            else if (pref->m_team.IsEnemy(team))
                pref->Release();
            else if (pref->m_chance == 0)
                pref->Release();
            else
            {
                sum += pref->m_chance;
                prefs.push_back(pref);
            }
        }
        if (prefs.size() != 0 && sum != 0)
            break;
    }
    if (prefs.size() == 0 || sum == 0)
        return;
    int number = RandomNumber() % sum;
    for (std::vector<LoadOutPref*, HeapAllocator<LoadOutPref*> >::iterator i = prefs.begin(); i != prefs.end(); ++i)
    {
        number -= (*i)->m_chance;
        if (number < 0)
        {
            if ((*i)->m_isUnique)
                s_loadOutsInUse->push_back((*i)->m_id);
            SetLoadOutPref(*i);
            isChosen = true;
            *i = 0;
            break;
        }
    }
    for (std::vector<LoadOutPref*, HeapAllocator<LoadOutPref*> >::iterator i = prefs.begin(); i != prefs.end(); ++i)
    {
        if (*i)
            (*i)->Release();
    }
    if (!isChosen)
        SetLoadOutPref(LoadLoadOutPref(m_loadOutPrefs[0]));
}
}

// The exe has copies of these inline functions, which nothing calls.
// INSTANTIATE: int (sr::srAIEntity::*g_getMagicState)(int) const = &sr::srAIEntity::GetMagicState;
// INSTANTIATE: float (sr::srAIEntity::*g_getEssence)() const = &sr::srAIEntity::GetEssence;
// INSTANTIATE: void (sr::srAIEntity::*g_setEssence)(float) = &sr::srAIEntity::SetEssence;
// INSTANTIATE: float (sr::srAIEntity::*g_getRecharge)(int) const = &sr::srAIEntity::GetRecharge;
// INSTANTIATE: void (sr::srAIEntity::*g_setRecharge)(int, float) = &sr::srAIEntity::SetRecharge;
// INSTANTIATE: bool (sr::srAIEntity::*g_isTechOn)(int) const = &sr::srAIEntity::IsTechOn;
// INSTANTIATE: gaia::AIMap::PositionList& (gaia::WorldAI::*g_getMovingObstacles)() = &gaia::WorldAI::GetMovingObstacles;
// INSTANTIATE: gaia::AIMap::PositionList& (gaia::WorldAI::*g_getFixedObstacles)() = &gaia::WorldAI::GetFixedObstacles;
// INSTANTIATE: ObjectList<Havok::Collidable>& (gaia::WorldAI::*g_getTrees)() = &gaia::WorldAI::GetTrees;
// INSTANTIATE: ObjectList<Havok::Collidable>& (gaia::WorldAI::*g_getAmGrenades)() = &gaia::WorldAI::GetAmGrenades;
// INSTANTIATE: ObjectList<Havok::Collidable>& (gaia::WorldAI::*g_getStrangles)() = &gaia::WorldAI::GetStrangles;
// INSTANTIATE: double (gaia::Platoon::*g_getUnknown1E0)() const = &gaia::Platoon::GetUnknown1E0;
// INSTANTIATE: void (gaia::Platoon::*g_setUnknown1E0)(double) = &gaia::Platoon::SetUnknown1E0;
// INSTANTIATE: bool (gaia::Threat::*g_getUnknown440)() const = &gaia::Threat::GetUnknown440;
// INSTANTIATE: float (gaia::Threat::*g_getUnknown460)() const = &gaia::Threat::GetUnknown460;
// INSTANTIATE: const gaia::Threat::Offset& (gaia::Threat::*g_getUnknown290)() const = &gaia::Threat::GetUnknown290;
// INSTANTIATE: bool (gaia::Threat::*g_getUnknown493)() const = &gaia::Threat::GetUnknown493;
// INSTANTIATE: void (gaia::Threat::*g_setUnknown493)() = &gaia::Threat::SetUnknown493;
// INSTANTIATE: void (sr::srAI::*g_setMagicianPlace)(const Vec3&) = &sr::srAI::SetMagicianPlace;
// INSTANTIATE: bool (sr::srAI::*g_hasMagician)() const = &sr::srAI::HasMagician;
// INSTANTIATE: template class std::vector<sr::LoadOutPref*, HeapAllocator<sr::LoadOutPref*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::LoadOutPref*, HeapAllocator<sr::LoadOutPref*> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::LoadOutPref*, HeapAllocator<sr::LoadOutPref*> >;
// INSTANTIATE: template class HeapAllocator<sr::LoadOutPref*>;
//
// INLINE: 00770240 ??$_Destroy_range@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@YAXPAUAbilityWish@LoadOutPref@sr@@0AAV?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00770250 ??0?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 00770260 ?size@?$vector@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 00770280 ??8?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 007702a0 ?capacity@?$vector@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 007702c0 ??0?$HeapAllocator@PAVLoadOutPref@sr@@@@QAE@XZ
// INLINE: 007702d0 ??0?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 007702e0 ??C?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBEPBQAVLoadOutPref@sr@@XZ
// INLINE: 007702f0 ??E?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00770300 ??8?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00770320 ??D?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBEABQAVLoadOutPref@sr@@XZ
// INLINE: 00770330 ??E?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00770340 ?_Xlen@?$vector@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@KAXXZ
// INLINE: 007703a0 ??0?$HeapAllocator@PAVLoadOutPref@sr@@@@QAE@ABV0@@Z
// INLINE: 007703b0 ??0?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAE@PAPAVLoadOutPref@sr@@@Z
// INLINE: 007703c0 ??0?$_Vector_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 007703d0 ?max_size@?$HeapAllocator@PAVLoadOutPref@sr@@@@QBEIXZ
// INLINE: 007703e0 ??G?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 007703f0 ??0?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE@PAUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 00770400 ??Y?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00770420 ??$_Iter_random@PAPAVLoadOutPref@sr@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVLoadOutPref@sr@@0@Z
// INLINE: 00770430 ??$_Iter_random@PAUAbilityWish@LoadOutPref@sr@@PAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUAbilityWish@LoadOutPref@sr@@0@Z
// INLINE: 00770440 ??$_Iter_random@PAUWish@LoadOutPref@sr@@PAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUWish@LoadOutPref@sr@@0@Z
// INLINE: 00770450 ??$_Iter_cat@PAPAVLoadOutPref@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVLoadOutPref@sr@@@Z
// INLINE: 00770500 ??$_Ptr_cat@PAPAVLoadOutPref@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVLoadOutPref@sr@@0@Z
// INLINE: 00770510 ??$_Destroy_range@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@YAXPAUWish@LoadOutPref@sr@@0AAV?$HeapAllocator@UWish@LoadOutPref@sr@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00770520 ??$_Fill@PAPAVLoadOutPref@sr@@PAV12@@std@@YAXPAPAVLoadOutPref@sr@@0ABQAV12@@Z
// INLINE: 00770550 ??$_Ptr_cat@PAUAbilityWish@LoadOutPref@sr@@PAU123@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUAbilityWish@LoadOutPref@sr@@0@Z
// INLINE: 00770560 ??$_Copy_backward_opt@PAPAVLoadOutPref@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVLoadOutPref@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007705a0 ??$_Fill_n@PAPAVLoadOutPref@sr@@IPAV12@@std@@YAXPAPAVLoadOutPref@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007705d0 ??$_Unchecked_uninitialized_move@PAPAVLoadOutPref@sr@@PAPAV12@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@stdext@@YAPAPAVLoadOutPref@sr@@PAPAV12@00AAV?$HeapAllocator@PAVLoadOutPref@sr@@@@@Z
// INLINE: 00771bf0 ?begin@?$vector@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@2@XZ
// INLINE: 00771c00 ?end@?$vector@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@2@XZ
// INLINE: 00771c10 ??0?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 00771ec0 ?IsAtEnd@Walk@?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QBE_NXZ
// INLINE: 00771ee0 ??D?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBEABUAbilityWish@LoadOutPref@sr@@XZ
// INLINE: 00771ef0 ??E?$_Vector_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00771f00 ??9?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00771f20 ??D?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBEABUWish@LoadOutPref@sr@@XZ
// INLINE: 00771f30 ??E?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00771f40 ??0?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAE@ABV0@@Z
// INLINE: 00771f50 ??0?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAE@PAUWish@LoadOutPref@sr@@@Z
// INLINE: 00771f70 ?max_size@?$vector@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 00771f80 ?deallocate@?$HeapAllocator@PAVLoadOutPref@sr@@@@QAEXPAPAVLoadOutPref@sr@@I@Z
// INLINE: 00771f90 ??G?$_Vector_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@1@@Z
// INLINE: 00771fa0 ??0?$_Vector_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAE@PAPAVLoadOutPref@sr@@@Z
// INLINE: 00771fb0 ??Y?$_Vector_iterator@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00771fd0 ??$_Destroy_range@PAVLoadOutPref@sr@@V?$HeapAllocator@PAVLoadOutPref@sr@@@@@std@@YAXPAPAVLoadOutPref@sr@@0AAV?$HeapAllocator@PAVLoadOutPref@sr@@@@@Z
// INLINE: 00771fe0 ??$fill@PAPAVLoadOutPref@sr@@PAV12@@std@@YAXPAPAVLoadOutPref@sr@@0ABQAV12@@Z
// INLINE: 007720c0 ??$_Move_backward_opt@PAPAVLoadOutPref@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVLoadOutPref@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007720f0 ??$_Fill_n@PAPAVLoadOutPref@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVLoadOutPref@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00772120 ??$_Uninit_move@PAPAVLoadOutPref@sr@@PAPAV12@V?$HeapAllocator@PAVLoadOutPref@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVLoadOutPref@sr@@PAPAV12@00AAV?$HeapAllocator@PAVLoadOutPref@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00771cb0 ??4?$ObjectHandle@VAI@gaia@@@@QAEAAV0@PBVAI@gaia@@@Z
// INLINE: 00771d50 ??4?$ObjectHandle@VsrEncounter@sr@@@@QAEAAV0@PBVsrEncounter@sr@@@Z
// INLINE: 00771e50 ??4?$ObjectHandle@VObeyCommandList@sr@@@@QAEAAV0@PBVObeyCommandList@sr@@@Z
//
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template class ObjectHandle<sr::srEncounter>;
// INSTANTIATE: template sr::ObeyCommandList* ObjectHandle<sr::ObeyCommandList>::Get() const;
// INSTANTIATE: template ObjectHandle<sr::ObeyCommandList>::ObjectHandle();
// INLINE: 00771ca0 ??0?$ObjectHandle@VAI@gaia@@@@QAE@XZ
// INLINE: 00771d40 ??0?$ObjectHandle@VsrEncounter@sr@@@@QAE@XZ
// INLINE: 00771e40 ??0?$ObjectHandle@VObeyCommandList@sr@@@@QAE@XZ
// INLINE: 00771d70 ?Get@?$ObjectHandle@VsrEncounter@sr@@@@QBEPAVsrEncounter@sr@@XZ
// INLINE: 00771e70 ?Get@?$ObjectHandle@VObeyCommandList@sr@@@@QBEPAVObeyCommandList@sr@@XZ
