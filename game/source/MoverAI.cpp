// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MoverAI.cpp - the name is ours, the exe does not give the original one away.
// The AI of a single character. The functions are at 0x005bda30-0x005c63e2 in the exe.
#include "MoverAI.h"
#include "Application.h"
#include "AdeptGameType.h"
#include "AIGroups.h"
#include "AIMapData.h"
#include "AnglesCode.h"
#include "ErrorList.h"
#include "Collidable.h"
#include "Glue.h"
#include "Havok.h"
#include "HavokManager.h"
#include "NamedObjects.h"
#include "RandomNumber.h"
#include "State.h"
#include "Stream.h"
#include "UserConstants.h"
#include "WorldAI.h"

#include <algorithm>

const Vec3& GetZeroVec3();                                             // 0x004a8ec0, Vec3::Zero where the exe calls it

namespace gaia
{
Adept::ReceiverClassData* MoverAI::s_class;

// Made once and used for all messages of the kind.
Adept::ReceiverDataMessageOf<SoundData>*        g_soundMessage;        // 0x01279d88
Adept::ReceiverDataMessageOf<MoverAI::HitData>* g_hitMessage;          // 0x01279d8c

static const unsigned short s_versions[] = { 0 };                      // 0x00f2d1b0
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x010f3d98
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnReachedDestination },
    { 9, "objectDestroyed", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnObjectDestroyed },
    { 13, "justBeenShot", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnJustBeenShot },
    { 14, "justHitTarget", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnJustHitTarget },
    { 15, "heardSound", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnHeardSound },
    { 16, "tookDamage", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnTookDamage },
    { 20, "dangerZone", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnDangerZone },
    { 17, "setAlignment", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnSetAlignment },
    { 21, "animDone", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnAnimDone },
    { 25, "killed", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnKilled },
    { 30, "justClearedBody", (Adept::ReceiverClassData::MessageHandler)&MoverAI::OnJustClearedBody },
};

// The kinds of rays, see HavokManager::QueueRay.
extern unsigned short g_sightLayer;                                    // 0x01279c04
extern unsigned short g_placeLayer;                                    // 0x01279c08

// One more copy of a vector that GameMath.h has as well.
static const Vec3& GetTolerance()
{
    static const Vec3 epsilon(g_epsilon, g_epsilon, g_epsilon);        // 0x01279da0
    return epsilon;
}
// The same as Vec3::IsNear, but it looks at the height first.
static inline bool IsNearByHeight(const Vec3& a, const Vec3& b, const Vec3& tolerance)
{
    return AbsoluteValue(a.y - b.y) <= tolerance.y && AbsoluteValue(a.x - b.x) <= tolerance.x
        && AbsoluteValue(a.z - b.z) <= tolerance.z;
}

static __forceinline float GetSquaredDistance(const Vec3& a, const Vec3& b)
{
    Vec3 offset = b - a;
    return offset.y * offset.y + offset.x * offset.x + offset.z * offset.z;
}

// Prepares a moving AI character: does the work of the base class and subscribes to several kinds of messages.
// FUNCTION: 005bda30 ?Restart@MoverAI@gaia@@UAEXXZ
void MoverAI::Restart()
{
    AI::Restart();
    Listen(9, s_class);
    Listen(15, s_class);
    Listen(20, s_class);
    Listen(26, s_class);
    Listen(30, s_class);
}

// FUNCTION: 005bdaa0 ?GetTransform@MoverAI@gaia@@UAEABUMatrix4x3@@XZ
const Matrix4x3& MoverAI::GetTransform()
{
    return m_entity->m_transform;
}

// Returns the second place of the character that the link keeps; how it differs from GetTransform is not known.
// FUNCTION: 005bdab0 ?Vf74@MoverAI@gaia@@UAEABUMatrix4x3@@XZ
const Matrix4x3& MoverAI::Vf74()
{
    return m_entity->m_unknown40;
}

// FUNCTION: 005bdac0 ?GetDebugText@MoverAI@gaia@@UAEXAAVSharedWString@@_N@Z
void MoverAI::GetDebugText(SharedWString& text, bool showsStates)
{
}

// Lets go of the character. Used when the AI gets another one.
// FUNCTION: 005bdad0 ?ReleaseCharacter@MoverAI@gaia@@UAEXXZ
void MoverAI::ReleaseCharacter()
{
    m_entity->ReleaseCharacter();
}

// Turns the character into a direction.
// FUNCTION: 005bdae0 ?TurnTo@MoverAI@gaia@@UAEXABUVec3@@@Z
void MoverAI::TurnTo(const Vec3& direction)
{
    m_entity->TurnTo(direction);
}

// Lets the AI of a character handle its messages and brings its picture of the character up to date.
// FUNCTION: 005bdaf0 ?HandleMessages@MoverAI@gaia@@UAEXXZ
void MoverAI::HandleMessages()
{
    AI::HandleMessages();
    if (IsActiveThisStep())
        m_entity->ReadCharacter();
    else if (m_isDead)
        m_entity->ReadCharacter();
}

// Tells whether the AI may change its behaviour now: not while the game type says no, and else only in a step in which the AI may
// think.
// FUNCTION: 005bdb30 ?IsActiveThisStep@MoverAI@gaia@@UAE_NXZ
bool MoverAI::IsActiveThisStep()
{
    if (g_gameType && g_gameType->Vf24())
        return false;
    return AI::IsActiveThisStep();
}

// The velocity of the character.
// FUNCTION: 005bdb60 ?Vf76@MoverAI@gaia@@UAEABUVec3@@XZ
const Vec3& MoverAI::Vf76()
{
    return m_entity->m_velocity;
}

// A vector of the character whose meaning is not known.
// FUNCTION: 005bdb70 ?Vf75@MoverAI@gaia@@UAEABUVec3@@XZ
const Vec3& MoverAI::Vf75()
{
    return m_entity->m_unknown10C;
}

// A number of the character whose meaning is not known.
// FUNCTION: 005bdb80 ?Vf78@MoverAI@gaia@@UAEMXZ
float MoverAI::Vf78()
{
    return m_entity->m_unknown2C;
}

// A number of the character whose meaning is not known.
// FUNCTION: 005bdb90 ?Vf77@MoverAI@gaia@@UAEMXZ
float MoverAI::Vf77()
{
    return m_entity->m_unknown30;
}

// Returns the current target of the AI if it is an enemy.
// FUNCTION: 005bdbb0 ?GetEnemyTarget@MoverAI@gaia@@UAEPAVThreat@2@XZ
Threat* MoverAI::GetEnemyTarget()
{
    Threat* threat = GetTarget(true);
    if (threat && threat->GetTeam().IsEnemy(GetTeam()))
        return threat;
    return 0;
}

// Returns the target that the AI would rather have, one that sees it, if it is an enemy.
// FUNCTION: 005bdbf0 ?GetVisibleEnemyTarget@MoverAI@gaia@@UAEPAVThreat@2@XZ
Threat* MoverAI::GetVisibleEnemyTarget()
{
    Threat* threat = GetVisibleTarget(true);
    if (threat && threat->GetTeam().IsEnemy(GetTeam()))
        return threat;
    return 0;
}

// FUNCTION: 005bdc30 ?GetNoticeDelay@MoverAI@gaia@@UAENPAVThreat@2@@Z
double MoverAI::GetNoticeDelay(Threat* threat)
{
    return g_userConstants->m_noticeDelay;
}

// Goes back to the start behaviours where the present ones allow it.
// FUNCTION: 005bdc40 ?ReturnToStartStates@MoverAI@gaia@@UAEXXZ
void MoverAI::ReturnToStartStates()
{
    if (m_lower && m_lower->Vf3D())
    {
        State* state = GetLowerDefaultState();
        ChangeState(state, true);
    }
    if (m_upper && m_upper->Vf3D())
    {
        State* state = GetUpperDefaultState();
        ChangeState(state, true);
    }
}

// Takes the result of a check that RequestPlaceCheck has begun: 0 when something is in the way, 1 when the way is free, 3 when it was
// not done; all others mean that it is not ready.
// FUNCTION: 005bdcb0 ?GetPlaceCheckResult@MoverAI@gaia@@QAEHH@Z
int MoverAI::GetPlaceCheckResult(int number)
{
    return g_havokManager->TakeResult(number, 0);
}

// FUNCTION: 005bdcd0 ?GetMovement@MoverAI@gaia@@QAEPAVAIMovement@2@XZ
AIMovement* MoverAI::GetMovement()
{
    return m_movement;
}

// The message that sets the team of the character: hands the new one on to them.
// FUNCTION: 005bdce0 ?OnSetAlignment@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnSetAlignment(const Adept::ReceiverMessage* message)
{
    TeamId team(((const Adept::ReceiverDataMessageOf<unsigned long>*)message)->GetData());
    m_entity->SetAlignment(team);
}

// An animation of the character has ended; tells the states that are active now.
// FUNCTION: 005bdd10 ?OnAnimDone@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnAnimDone(const Adept::ReceiverMessage* message)
{
    if (m_lower)
        m_lower->Vf3F();
    if (m_upper)
        m_upper->Vf3F();
}

// The character has just got clear of a body; tells the stimulus of the AI.
// FUNCTION: 005bdd50 ?OnJustClearedBody@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnJustClearedBody(const Adept::ReceiverMessage* message)
{
    m_stimulus->Vf0C();
}

// FUNCTION: 005bdd60 ?GetTeam@MoverAI@gaia@@UAEABUTeamId@@XZ
const TeamId& MoverAI::GetTeam()
{
    return m_entity->m_team;
}

// FUNCTION: 005bdd70 ?SetUnknown1C0@MoverAI@gaia@@QAEXM@Z
void MoverAI::SetUnknown1C0(float value)
{
    m_entity->SetUnknown1C0(value);
}

// FUNCTION: 005bdd90 ?OnReachedDestination@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnReachedDestination(const Adept::ReceiverMessage* message)
{
}

// ORIGINAL BUG: blocking does not count here, as AI::SetBlocked does; only setting it free does.
// FUNCTION: 005bdda0 ?SetBlocked@MoverAI@gaia@@UAEX_N@Z
void MoverAI::SetBlocked(bool isBlocked)
{
    if (isBlocked)
        m_entity->Block();
    else
    {
        Unblock();
        m_entity->ForgetCommands();
    }
}

// FUNCTION: 005bddd0 ?IsAnyoneAlive@MoverAI@gaia@@UAE_NXZ
bool MoverAI::IsAnyoneAlive()
{
    return m_entity->m_isAlive;
}

// FUNCTION: 005bdde0 ?GetHealthShare@MoverAI@gaia@@UAEMXZ
float MoverAI::GetHealthShare()
{
    return m_entity->m_health / (m_entity->m_maxHealth - m_entity->m_minHealth);
}

// FUNCTION: 005bde10 ?GetAverageHealth@MoverAI@gaia@@UAEMXZ
float MoverAI::GetAverageHealth()
{
    float health = m_entity->m_health - m_entity->m_minHealth;
    return health;
}

// FUNCTION: 005bde30 ?GetTotalMaxHealth@MoverAI@gaia@@UAEMXZ
float MoverAI::GetTotalMaxHealth()
{
    float health = m_entity->m_maxHealth - m_entity->m_minHealth;
    return health;
}

// Tells as 1 or 0 whether the character is in a given state of mind, such as passive, panic, combat, berserk, surprised or helpless.
// FUNCTION: 005bde50 ?GetMoodShare@MoverAI@gaia@@UAEMH@Z
float MoverAI::GetMoodShare(int mood)
{
    AIEntity* entity = m_entity;
    switch (mood)
    {
    case 6:
        return entity->m_unknown16E ? 1.0f : 0.0f;
    case 7:
        return entity->m_unknown171 || entity->m_unknown174 ? 1.0f : 0.0f;
    case 8:
        return m_emotion->GetUnknown0C() >= 2 ? 1.0f : 0.0f;
    case 9:
        return entity->m_unknown172 || m_emotion->GetMood() == 4 ? 1.0f : 0.0f;
    case 10:
        return m_emotion->GetMood() == 5 ? 1.0f : 0.0f;
    case 11:
        return m_emotion->GetMood() == 7 ? 1.0f : 0.0f;
    case 12:
        return m_emotion->GetMood() == 6 ? 1.0f : 0.0f;
    }
    return 0.0f;
}

// Hands a number on to the character; what it means is not known.
// FUNCTION: 005be000 ?Vf64@MoverAI@gaia@@UAEXM@Z
void MoverAI::Vf64(float unknown)
{
    m_entity->SetUnknown188(unknown);
}

// FUNCTION: 005bea60 ?UnregisterClass@MoverAI@gaia@@SAXXZ
void MoverAI::UnregisterClass()
{
    delete g_hitMessage;
    delete g_soundMessage;
    delete s_class;
    s_class = 0;
}

// Tells whether the AI is within a distance of another AI character.
// FUNCTION: 005beb10 ?IsNearCharacter@MoverAI@gaia@@UAE_NPAVAI@2@M_N@Z
bool MoverAI::IsNearCharacter(AI* other, float distance, bool isFlat)
{
    if (IsNobodyAlive())
        return false;
    if (other->IsNobodyAlive())
        return false;
    return IsNear(Vec3(other->GetTransform().position), distance, isFlat);
}

// Gives the AI the character with the given name; does nothing for a blank name.
// FUNCTION: 005bebb0 ?SetCharacterByName@MoverAI@gaia@@UAEXABVSharedWString@@@Z
void MoverAI::SetCharacterByName(const SharedWString& name)
{
    if (!name.IsBlank())
    {
        Adept::Entity* character = (Adept::Entity*)g_namedObjects->Find(name, true);
        SetCharacter(character);
    }
}

// Checks whether the character can jump from where it stands to a point.
// FUNCTION: 005bebf0 ?CanJumpTo@MoverAI@gaia@@QAE_NABUVec3@@ABUFloatRange@@ABMPAM3PAV?$Array@UVec3@@@@@Z
bool MoverAI::CanJumpTo(const Vec3& place, const FloatRange& range, const float& height, float* distance, float* rise, Array<Vec3>* points)
{
    AIEntity* entity = m_entity;
    const Matrix4x3& transform = GetTransform();
    return g_worldAI->GetMap()->GetData()->CanJump(transform.position, place, entity->m_size, range, height, distance, rise, points);
}

// Finishes an AI step of a character: passes the commands of the AI on to it.
// FUNCTION: 005bec50 ?FinishStep@MoverAI@gaia@@UAEXXZ
void MoverAI::FinishStep()
{
    if (m_blockCount == 0)
        m_entity->SendCommands();
    if (!Vf37())
        m_entity->Vf03();
    else if (Vf37())
        m_entity->Vf04();
    if (!m_hasStarted)
    {
        if (Vf38())
        {
            Adept::Application* application = g_application;
            Vf64(application->GetFactor(2, GetTeam()));
        }
        m_hasStarted = true;
    }
    AI::FinishStep();
}

// Creates the note about a character. Classes with notes of their own kind have their own version.
// FUNCTION: 005bed10 ?CreateThreatFromCharacter@MoverAI@gaia@@UAEPAVThreat@2@PAVEntity@Adept@@@Z
Threat* MoverAI::CreateThreatFromCharacter(Adept::Entity* character)
{
    return new Threat(this, character);
}

// Creates the note of an AI about a place, such as that of a sound.
// FUNCTION: 005beda0 ?CreateThreatFromPlace@MoverAI@gaia@@UAEPAVThreat@2@ABUVec3@@ABUTeamId@@MH@Z
Threat* MoverAI::CreateThreatFromPlace(const Vec3& place, const TeamId& team, float radius, int level)
{
    return new Threat(this, place, team, radius, level);
}

// Creates the note about an object, such as a grenade. radius: how far its danger reaches.
// FUNCTION: 005bee40 ?CreateThreatFromObject@MoverAI@gaia@@UAEPAVThreat@2@ABUVec3@@MM@Z
Threat* MoverAI::CreateThreatFromObject(const Vec3& object, float radius, float unknown)
{
    return new Threat(this, object, radius, unknown);
}

// Asks Havok for a ray between two points, the second one raised by a height of the body, and returns the number of the request. When
// the points are the same, it sets isSame and returns -1.
// FUNCTION: 005beee0 ?RequestPlaceCheck@MoverAI@gaia@@QAEHABUVec3@@0_NPA_N@Z
int MoverAI::RequestPlaceCheck(const Vec3& from, const Vec3& place, bool isUpright, bool* isSame)
{
    if (from.IsNear(place, Vec3::Epsilon()))
    {
        *isSame = true;
        return -1;
    }
    Vec3 end = place;
    if (isUpright)
        end.y += m_entity->m_unknown148 - m_entity->m_unknown14C;
    else
        end.y += m_entity->m_height - m_entity->m_unknown14C;
    hkVector4 rayFrom;
    Convert(rayFrom, end);
    hkVector4 rayTo;
    Convert(rayTo, from);
    return g_havokManager->QueueRay(g_placeLayer, m_entity->m_unknown132, rayFrom, rayTo, m_entity->m_characterId);
}

// Creates the object that holds the commands of the AI for its character (basic form).
// FUNCTION: 005bf0c0 ?CreateEntity@MoverAI@gaia@@UAEXXZ
void MoverAI::CreateEntity()
{
    m_entity = new AIEntity(this);
}

// Creates the object through which the AI notices things around it (basic form).
// FUNCTION: 005bf150 ?CreateStimulus@MoverAI@gaia@@UAEXXZ
void MoverAI::CreateStimulus()
{
    m_stimulus = new AIStimulus(this);
}

// Creates the object for the mood of the AI (basic form).
// FUNCTION: 005bf1e0 ?CreateEmotion@MoverAI@gaia@@UAEXXZ
void MoverAI::CreateEmotion()
{
    m_emotion = new AIEmotion(this);
}

// Sets up an empty note about a sound: the position is the largest float in all three axes, which means none.
// FUNCTION: 005bf930 ??0SoundData@gaia@@QAE@XZ
SoundData::SoundData() : m_team(0xff)
{
    m_place = GetNowhere();
    m_level = 0;
    m_loudness = 0;
}

// Fills the data of an AI message about a hit with empty values.
// FUNCTION: 005bfa90 ??0HitData@MoverAI@gaia@@QAE@XZ
MoverAI::HitData::HitData() : m_team(0xff)
{
    m_from = GetNowhere();
    m_damage = 0;
    m_attacker = 0;
    m_kind = 0;
}

// Saves the AI of a character with its settings.
// FUNCTION: 005bfb70 ?Save@MoverAI@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MoverAI::Save(IO::Stream* stream, ErrorList* errors)
{
    AI::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_characterName);
    IO::Write(stream, m_unknown178);
    IO::Write(stream, m_canMove);
    IO::Write(stream, m_unknown1C0);
    IO::Write(stream, m_sideStepAngle);
    IO::Write(stream, m_unknown1AC);
    IO::Write(stream, m_dodgeAngle);
    IO::Write(stream, m_dodgeTolerance);
    IO::Write(stream, m_dodgeLength);
    IO::Write(stream, m_sideStepLength);
    IO::Write(stream, m_unknown19D);
    IO::Write(stream, m_lowHealth);
    IO::Write(stream, m_unknown1BC);
    IO::Write(stream, m_unknown1DC);
    IO::Write(stream, m_unknown1E0);
    IO::Write(stream, m_unknown1E4);
    IO::Write(stream, m_unknown1E8);
    IO::Write(stream, m_noticeRadius);
    IO::Write(stream, m_unknown1F0[0]);
    IO::Write(stream, m_unknown1F0[1]);
    IO::Write(stream, m_unknown1F0[2]);
    IO::Write(stream, m_unknown1F0[3]);
    IO::Write(stream, m_unknown1F0[4]);
    IO::Write(stream, m_unknown1F0[5]);
    IO::Write(stream, m_unknown1F0[6]);
    IO::Write(stream, m_unknown1F0[7]);
    IO::Write(stream, m_unknown1F0[8]);
    IO::Write(stream, m_unknown1F0[9]);
    int numIgnored = m_ignored.GetCount();
    IO::Write(stream, numIgnored);
    for (int i = 0; i < numIgnored; ++i)
    {
        SharedWString name;
        name = *m_ignored.GetAt(i)->GetName();
        IO::Write(stream, name);
    }
    AI* target = m_scriptTargetCharacter.LookUp();
    if (target)
        m_scriptTargetName = *target->GetName();
    IO::Write(stream, m_scriptTargetName);
}

// Tells whether the character is within a distance of a point; isFlat leaves the height out.
// FUNCTION: 005bff40 ?IsNear@MoverAI@gaia@@UAE_NABUVec3@@M_N@Z
bool MoverAI::IsNear(const Vec3& place, float distance, bool isFlat)
{
    if (m_entity->HasCharacter())
    {
        Vec3 own = GetTransform().position;
        Vec3 other = place;
        if (isFlat)
        {
            other.y = 0.0f;
            own.y = 0.0f;
        }
        if (GetDifference(other, own).Length() < distance)
            return true;
    }
    return false;
}

static inline float GetAngleBetween(float a, float b)
{
    return (Angle(a) - Angle(b)).m_value;
}

// The direction in which it was asked to look with LookAt; false when the time is over or the place is too close.
// FUNCTION: 005c0020 ?GetDirectionToPoint@MoverAI@gaia@@QAE_NAAUAngles@@@Z
bool MoverAI::GetDirectionToPoint(Angles& direction)
{
    if (!(m_lookTime <= 0.0f))
    {
        const Vec3& own = m_entity->m_unknown124;
        Vec3 way = m_lookPlace - own;
        if (way.Dot(way) > 1.0f)
        {
            direction.SetFromDirection(way);
            return true;
        }
    }
    return false;
}

// Works out how much a character has to slow down for a turn on its path or for the end of the path.
// FUNCTION: 005c0100 ?GetTurnSpeedFactor@MoverAI@gaia@@QAEM_N@Z
float MoverAI::GetTurnSpeedFactor(bool isTurning)
{
    float factor = 1.0f;
    const Vec3& direction = m_movement->m_direction;
    Angles way;
    way.yaw = direction.y;
    way.roll = direction.z;
    AIEntity* entity = m_entity;
    Angles speed(entity->m_velocity);
    if (speed.roll <= 0.01f)
        speed.yaw = entity->m_direction.yaw;
    if (isTurning)
    {
        if (fabsf(GetAngleBetween(way.yaw, speed.yaw)) > 2.35619455575943)
        {
            factor = 0.0f;
            goto done;
        }
        if (fabsf(GetAngleBetween(way.yaw, speed.yaw)) > 1.5707963705062866)
        {
            factor = 0.3f;
            goto done;
        }
    }
    if (way.roll < 2.0f)
    {
        Angles next = m_movement->GetDirectionToNextPoint();
        if (next.roll == 0.0f)
        {
            if (isTurning)
                factor = __max(0.5, way.roll * 0.5);
            else
                factor = __max(0.30000001192092896, way.roll / 3.0);
        }
        else if (m_movement->GetUnknown6D() && !m_movement->GetUnknown6C())
            factor = 0.5f;
        else
        {
            float bend = fabsf(GetAngleBetween(next.yaw, speed.yaw));
            if (bend > 1.5707963705062866)
            {
                if (bend > 2.0943952f)
                    factor = 0.3f;
                else
                    factor = 0.6f;
            }
            else
                factor = (3.1415927410125732 - bend) / 3.1415927410125732;
        }
    }
    else if (isTurning)
    {
        if (fabsf(GetAngleBetween(way.yaw, speed.yaw)) > 0.7853981852531433)
            factor = 0.8f;
    }
done:
    return factor;
}

// Counts the notes that are not about places and have at least the given awareness.
// FUNCTION: 005c0420 ?CountThreats@MoverAI@gaia@@QAEHH@Z
int MoverAI::CountThreats(int minAwareness)
{
    int count = 0;
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        Threat* threat = *i;
        if (!threat->IsAlive() && threat->GetKind() != Threat::kKindPlace && threat->GetAwareness() >= minAwareness)
            ++count;
    }
    return count;
}

// The square of a distance in which the height counts more.
float GetWeightedDistanceSquared(const Vec3& a, const Vec3& b);        // 0x005cd700

// Tells whether the AI sees at least count friends near itself, or near the given threat, which does not count.
// FUNCTION: 005c0470 ?HasAlliesNear@MoverAI@gaia@@QAE_NPAVThreat@2@MH@Z
bool MoverAI::HasAlliesNear(Threat* except, float radius, int count)
{
    int found = 0;
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if (found >= count)
            break;
        Threat* threat = *i;
        if (threat == except)
            continue;
        if (!threat->GetTeam().IsAlly(GetTeam()))
            continue;
        if (threat->GetKind() != Threat::kKindAlly)
            continue;
        if (!threat->IsVisible())
            continue;
        if (except == 0)
        {
            const Matrix4x3& transform = GetTransform();
            if (GetWeightedDistanceSquared(threat->LookUpPlace().position, transform.position) < radius * radius)
                ++found;
        }
        else
        {
            if (GetWeightedDistanceSquared(except->LookUpPlace().position, threat->LookUpPlace().position) < radius * radius)
                ++found;
        }
    }
    return found >= count;
}

// Tells whether the AI sees at least count enemies near itself, or near the given threat, which does not count.
// FUNCTION: 005c05c0 ?HasEnemiesNear@MoverAI@gaia@@QAE_NPAVThreat@2@MH@Z
bool MoverAI::HasEnemiesNear(Threat* except, float radius, int count)
{
    int found = 0;
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if (found >= count)
            break;
        Threat* threat = *i;
        if (threat == except)
            continue;
        if (!threat->GetTeam().IsEnemy(GetTeam()))
            continue;
        if (threat->GetKind() != Threat::kKindEnemy)
            continue;
        if (!threat->IsVisible())
            continue;
        if (except == 0)
        {
            const Matrix4x3& transform = GetTransform();
            if (GetSquaredDistance(threat->LookUpPlace().position, transform.position) < radius * radius)
                ++found;
        }
        else
        {
            if (GetSquaredDistance(except->LookUpPlace().position, threat->LookUpPlace().position) < radius * radius)
                ++found;
        }
    }
    return found >= count;
}

// Counts the notes that are active at the moment.
// FUNCTION: 005c07b0 ?CountActiveThreats@MoverAI@gaia@@QAEHXZ
int MoverAI::CountActiveThreats()
{
    int count = 0;
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if ((*i)->IsActive())
            ++count;
    }
    return count;
}

// Tells whether the AI is fully aware of at least one character.
// FUNCTION: 005c07f0 ?IsFullyAwareOfAny@MoverAI@gaia@@QAE_NXZ
bool MoverAI::IsFullyAwareOfAny()
{
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        Threat* threat = *i;
        if (!threat->IsAlive() && threat->GetKind() != Threat::kKindPlace && threat->GetAwareness() == 4)
            return true;
    }
    return false;
}

// FUNCTION: 005c0860 ?SetScriptTarget@MoverAI@gaia@@QAEXPAVAI@2@@Z
void MoverAI::SetScriptTarget(AI* target)
{
    m_scriptTargetCharacter = target;
}

// Pays attention to somebody again that Ignore had left out.
// FUNCTION: 005c0890 ?StopIgnoring@MoverAI@gaia@@QAEXPAVAI@2@@Z
void MoverAI::StopIgnoring(AI* character)
{
    if (m_ignored.Contains(character))
        m_ignored -= character;
}

// Tells whether an active note is about something at the given place.
// FUNCTION: 005c08c0 ?KnowsThreatAt@MoverAI@gaia@@QAE_NUVec3@@@Z
bool MoverAI::KnowsThreatAt(Vec3 place)
{
    Threats::iterator end = m_threats.end();
    for (Threats::iterator i = m_threats.begin(); i != end; ++i)
    {
        if ((*i)->IsActive())
        {
            Vec3 other = (*i)->GetRealPlace().position;
            if (other.IsNear(place, Vec3::Epsilon()))
                return true;
        }
    }
    return false;
}

// Finds what an AI knows about a given character, if asked also among the ones it has not become aware of.
// FUNCTION: 005c0a20 ?FindThreat@MoverAI@gaia@@QAEPAVThreat@2@PAVAI@2@_N@Z
Threat* MoverAI::FindThreat(AI* character, bool all)
{
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if ((*i)->GetCharacter().LookUp() == character)
            return *i;
    }
    if (all)
    {
        for (Threats::iterator i = m_unnoticed.begin(); i != m_unnoticed.end(); ++i)
        {
            if ((*i)->GetCharacter().LookUp() == character)
                return *i;
        }
    }
    return 0;
}

// FUNCTION: 005c0b10 ?GetFirstAlly@MoverAI@gaia@@UAEPAVThreat@2@XZ
Threat* MoverAI::GetFirstAlly()
{
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if ((*i)->GetKind() != Threat::kKindNone && (*i)->GetTeam().IsAlly(GetTeam()))
            return *i;
    }
    return 0;
}

// Returns the current target of the AI: the one a script has set, else the most important one.
// FUNCTION: 005c0b70 ?GetTarget@MoverAI@gaia@@UAEPAVThreat@2@_N@Z
Threat* MoverAI::GetTarget(bool onlyKnown)
{
    AI* target = m_scriptTargetCharacter.LookUp();
    if (target && target->IsAnyoneAlive())
        return FindThreat(target, false);
    if (m_threats.size() != 0)
    {
        Threat* threat = m_threats[0];
        if (threat->GetKind() != Threat::kKindNone && (!onlyKnown || threat->IsKnown()))
            return threat;
    }
    return 0;
}

// Returns the target the AI should turn to: the one a script has set, else a near one that sees it, else the most important one.
// FUNCTION: 005c0c20 ?GetVisibleTarget@MoverAI@gaia@@UAEPAVThreat@2@_N@Z
Threat* MoverAI::GetVisibleTarget(bool onlyKnown)
{
    AI* scriptTarget = m_scriptTargetCharacter.LookUp();
    if (scriptTarget && scriptTarget->IsAnyoneAlive())
        return FindThreat(scriptTarget, false);
    Threat* target = GetTarget(onlyKnown);
    Threats::iterator end = m_threats.end();
    for (Threats::iterator i = m_threats.begin(); i != end; ++i)
    {
        if ((*i)->GetLevel() >= 3)
            break;
        if ((*i)->SeesOwner())
        {
            target = *i;
            break;
        }
    }
    return target;
}

// A character has died: tells the senses of the AI if it could see it.
// FUNCTION: 005c0cf0 ?OnTargetLost@MoverAI@gaia@@UAEXPAVAI@2@@Z
void MoverAI::OnTargetLost(AI* target)
{
    Threat* threat = FindThreat(target, false);
    if (threat && threat->IsVisible())
        m_stimulus->OnFriendEvent0F(threat);
}

// Asks Havok for a ray from a point to the eyes of the character when it stands at the place. isUpright is not used.
// FUNCTION: 005c0d30 ?RequestSightCheck@MoverAI@gaia@@QAEHABUVec3@@ABG0_NPA_N@Z
int MoverAI::RequestSightCheck(const Vec3& from, const unsigned short& targetId, const Vec3& place, bool isUpright, bool* isSame)
{
    if (from.IsNear(place, Vec3::Epsilon()))
    {
        *isSame = true;
        return -1;
    }
    Vec3 eyes = place;
    Vec3 height = m_entity->m_eyes.position - m_entity->m_transform.position;
    height.z = height.z;
    eyes += height;
    hkVector4 rayFrom;
    Convert(rayFrom, eyes);
    hkVector4 rayTo;
    Convert(rayTo, from);
    return g_havokManager->QueueRay(g_sightLayer, m_entity->m_unknown132, rayFrom, rayTo, targetId);
}

// Hears that an object was destroyed; when it is its own character, the AI dies.
// FUNCTION: 005c0f70 ?OnObjectDestroyed@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnObjectDestroyed(const Adept::ReceiverMessage* message)
{
    if (m_entity->HasCharacter()
        && ((const Adept::ReceiverDataMessageOf<unsigned short>*)message)->GetData() == m_entity->m_characterId)
        Vf36();
}

// Hears about a kill and tells its senses which character it concerns.
// FUNCTION: 005c0fb0 ?OnKilled@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnKilled(const Adept::ReceiverMessage* message)
{
    if (!m_entity->HasCharacter())
        return;
    const HitData& hit = ((const Adept::ReceiverDataMessageOf<HitData>*)message)->GetData();
    Adept::Entity* victim = hit.m_attacker.Get();
    if (!victim)
        return;
    AI* character = (AI*)victim->GetAI().Get();
    if (character && character->GetClass()->IsDerivedFrom(s_class))
        m_stimulus->NoteCharacter(character, hit.m_kind);
}

// Hears that it has just hit a character it knows and tells its senses.
// FUNCTION: 005c1010 ?OnJustHitTarget@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnJustHitTarget(const Adept::ReceiverMessage* message)
{
    if (!m_entity->HasCharacter())
        return;
    const HitData& hit = ((const Adept::ReceiverDataMessageOf<HitData>*)message)->GetData();
    Adept::Entity* victim = hit.m_attacker.Get();
    if (!victim)
        return;
    AI* character = (AI*)victim->GetAI().Get();
    if (character && character->GetClass()->IsDerivedFrom(s_class))
    {
        Threat* threat = FindThreat(character, false);
        if (threat)
            m_stimulus->OnHit(threat);
    }
}

// The character took damage; its mood changes when the health falls below the limit.
// FUNCTION: 005c1080 ?OnTookDamage@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnTookDamage(const Adept::ReceiverMessage* message)
{
    if (m_entity->HasCharacter())
    {
        Adept::TookDamageMessageData data = ((const Adept::ReceiverDataMessageOf<Adept::TookDamageMessageData>*)message)->GetData();
        if (data.m_unknown00 > m_lowHealth && data.m_unknown04 <= m_lowHealth)
            m_emotion->AddCause(1, 0);
    }
}

// Hears about a danger zone, such as a grenade of an enemy, notes it and whether it stands in it.
// FUNCTION: 005c10f0 ?OnDangerZone@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnDangerZone(const Adept::ReceiverMessage* message)
{
    if (m_entity->HasCharacter())
    {
        const Adept::DangerZoneMessageData& zone = ((const Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>*)message)->GetData();
        int level = 0;
        switch (zone.m_unknown14)
        {
        case 1: level = 2; break;
        case 2: level = 3; break;
        case 3: level = 6; break;
        case 4: level = 100; break;
        }
        if (zone.m_team.IsEnemy(GetTeam()) || zone.m_unknown18)
        {
            m_stimulus->AddDangerZone(zone.m_unknown00, (const Vec3&)zone.m_place, zone.m_radius, level, zone.m_unknown18);
            bool mark;
            const Matrix4x3& transform = GetTransform();
            if (m_stimulus->FindDangerZone(transform.position, 3, &mark))
                m_forgetsBonus = true;
        }
    }
}

// Sends itself the message with the new team (17).
// FUNCTION: 005c11c0 ?SetTeam@MoverAI@gaia@@UAEXABUTeamId@@@Z
void MoverAI::SetTeam(const TeamId& team)
{
    unsigned long number = team.m_value;
    Adept::ReceiverDataMessageOf<unsigned long>* message = (Adept::ReceiverDataMessageOf<unsigned long>*)Adept::g_numberMessage;
    message->Set(17, number);
    Receive(message);
}

// For a rotation that is set afterwards: only two of the axes get values.
static __forceinline void SetFlatPlace(Matrix4x3& matrix, const Vec3& place)
{
    float zero = g_zero, one = g_one;
    matrix.x = Vec3(one, zero, zero);
    matrix.z = Vec3(zero, zero, one);
    matrix.position = place;
}

// Goes on along the path, slower in turns, near its end and where the ground drops.
// FUNCTION: 005c16f0 ?UpdateMovement@MoverAI@gaia@@UAEXM@Z
void MoverAI::UpdateMovement(float speed)
{
    SetSpeed(Vec3::Zero());
    Vec3 direction = m_movement->m_direction;
    if (!m_canMove || IsNearByHeight(direction, GetNoOffset(), GetTolerance()) || !m_movement->IsPathReady())
        return;
    Vec3 target = m_movement->GetPoint();
    if (!(target != GetNowhere()))
        return;
    // Only the two flat axes count.
    const float height = target.y = 0.0f;
    Vec3 own(m_entity->m_transform.position.x, 0.0f, m_entity->m_transform.position.z);
    Vec3 way;
    way.y = m_entity->m_direction.yaw;
    way.z = m_entity->m_direction.roll;
    way.x = 0.0f;
    Matrix4x3 transform;
    SetFlatPlace(transform, own);
    ((Matrix3x3&)transform).SetFromAngles((const Angles&)way);
    const Vec3& x = transform.x;
    const Vec3& z = transform.z;
    const Vec3& t = transform.position;
    way.x = x.x * target.x + x.y * height + x.z * target.z - t.x * x.x - t.y * x.y - t.z * x.z;
    way.z = z.x * target.x + z.y * height + z.z * target.z - z.x * t.x - z.y * t.y - z.z * t.z;
    way.y = 0.0f;
    float length = way.Length();
    if (length < 0.001f)
    {
        way.x = 0.0f;
        way.y = 0.0f;
        way.z = 1.0f;
    }
    else
    {
        float scale = 1.0 / length;
        way.x = scale * way.x;
        way.y = scale * way.y;
        way.z = scale * way.z;
    }
    float factor = GetTurnSpeedFactor(false);
    if (!m_entity->m_unknown17C && m_movement->GetPointFlags().IsJump())
    {
        AIMap_Data* map = g_worldAI->GetMap()->GetData();
        AIMapSettings* settings = map->GetSettings(m_entity->m_size);
        const Matrix4x3& place = m_entity->m_transform;
        if (map->CanDropDown(place.position, m_movement->GetPoint(), m_entity->m_size, &settings->m_radius, 0))
        {
            Vec3 rest;
            const Vec3& point = m_movement->GetPoint();
            rest.x = own.x - point.x;
            rest.y = own.y - 0.0f;
            rest.z = own.z - point.z;
            if (rest.LengthSquared() < 2.0f)
            {
                factor = 0.3f;
                speed = 1.0f;
            }
        }
    }
    factor = factor * speed;
    way.x = factor * way.x;
    way.y = factor * way.y;
    way.z = factor * way.z;
    SetSpeed(way);
}


// Moves the character along its path for one step, slower in turns if wanted, and turns it that way.
// FUNCTION: 005c1c90 ?UpdateMovementAndTurn@MoverAI@gaia@@UAEXM_N@Z
void MoverAI::UpdateMovementAndTurn(float speed, bool isFull)
{
    SetSpeed(Vec3::Zero());
    Vec3 way = (const Vec3&)m_movement->m_direction;
    if (IsNearByHeight(way, GetNoOffset(), GetTolerance()))
        return;
    if (!m_canMove || !m_movement->IsPathReady() || m_movement->GetMode() == 0)
        return;
    Vec3 target = m_movement->GetPoint();
    if (!(target != GetNowhere()))
        return;
    Vec3 own;
    Vec3 angles;
    AIEntity* entity = m_entity;
    own.x = entity->m_transform.position.x;
    own.z = entity->m_transform.position.z;
    own.y = 0.0f;
    angles.y = entity->m_direction.yaw;
    angles.z = entity->m_direction.roll;
    angles.x = 0.0f;
    Matrix4x3 matrix;
    matrix.SetPlace(own);
    ((Matrix3x3&)matrix).SetFromAngles((const Angles&)angles);
    const Vec3& side = matrix.x;
    const Vec3& front = matrix.z;
    const Vec3& place = matrix.position;
    Vec3 direction;
    direction.x = side.x * target.x + side.y * target.y + side.z * target.z - place.x * side.x - place.y * side.y - place.z * side.z;
    direction.z = front.x * target.x + front.y * target.y + front.z * target.z - front.x * place.x - front.y * place.y - front.z * place.z;
    direction.y = 0.0f;
    float length = direction.Length();
    if (length < 0.001f)
    {
        direction.x = 0.0f;
        direction.y = 0.0f;
        direction.z = 1.0f;
    }
    else
    {
        float scale = 1.0 / length;
        direction.x = scale * direction.x;
        direction.y = scale * direction.y;
        direction.z = scale * direction.z;
    }
    float factor;
    if (isFull)
        factor = 1.0f;
    else
        factor = GetTurnSpeedFactor(true);
    factor = factor * speed;
    direction.x = factor * direction.x;
    direction.y = factor * direction.y;
    direction.z = factor * direction.z;
    SetSpeed(direction);
    if (!m_entity->m_unknown17C)
        m_entity->TurnTo(way);
}

// Moves a point into the area where an AI character may be; returns the point unchanged when there is no area or it already lies in
// it.
// FUNCTION: 005c2130 ?GetPlaceInArea@MoverAI@gaia@@QAE?AUVec3@@ABU3@PAVAreaOfOperation@2@@Z
Vec3 MoverAI::GetPlaceInArea(const Vec3& place, AreaOfOperation* area)
{
    if (!area)
        return place;
    if (area->GetBoxes().empty())
        return place;
    if (area->Contains(place, 0.0f))
        return place;
    return g_worldAI->GetMap()->GetData()->GetNearestNode(area, place, m_entity->m_size);
}

// Marks an opponent as known, if the AI has an entry for them.
// FUNCTION: 005c2200 ?MakeThreatKnown@MoverAI@gaia@@QAEXPAVAI@2@@Z
void MoverAI::MakeThreatKnown(AI* character)
{
    Threat* threat = FindThreat(character, false);
    if (threat)
        threat->MakeKnown();
}

// Tells whether the AI has a note about a character, also among those that it has not noticed yet.
// FUNCTION: 005c2220 ?HasThreatAbout@MoverAI@gaia@@QAE_NPAVEntity@Adept@@@Z
bool MoverAI::HasThreatAbout(Adept::Entity* character)
{
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if ((*i)->IsAbout(character))
            return true;
    }
    for (Threats::iterator i = m_unnoticed.begin(); i != m_unnoticed.end(); ++i)
    {
        if ((*i)->IsAbout(character))
            return true;
    }
    return false;
}

// Takes the result of a check that RequestSightCheck has begun: 1 when the ray has hit the target itself or an enemy, 0 when it has hit
// something else; all others mean that it is not ready.
// FUNCTION: 005c2290 ?GetSightCheckResult@MoverAI@gaia@@QAEHH@Z
int MoverAI::GetSightCheckResult(int number)
{
    HavokManager::RayResult hit;
    int result = g_havokManager->TakeResult(number, &hit);
    if (result == 0)
    {
        Adept::Entity* object = (Adept::Entity*)hit.m_object.LookUp();
        if (object)
        {
            if ((unsigned short)object->GetHandle() == hit.m_targetId)
                result = 1;
            else if (object->GetTeam().IsEnemy(GetTeam()))
                result = 1;
        }
    }
    return result;
}

// 1: it can be seen, or an enemy stands in between. The others come from HavokManager.
// FUNCTION: 005c28b0 ?RegisterClass@MoverAI@gaia@@SAXXZ
void MoverAI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::MoverAI", AI::s_class, kClassGroupGaia, 84, 0, s_versions, 0, sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
    g_soundMessage = new (g_gaiaHeap) Adept::ReceiverDataMessageOf<SoundData>;
    g_hitMessage = new (g_gaiaHeap) Adept::ReceiverDataMessageOf<HitData>;
}

// Tells the AI of all friends which target it has chosen.
// FUNCTION: 005c2ab0 ?TellAllies@MoverAI@gaia@@QAEXPAVThreat@2@@Z
void MoverAI::TellAllies(Threat* threat)
{
    if (threat == 0)
        return;
    ObjectList<AI>::Iterator i(g_worldAI->GetCharacters());
    while (AI* character = i.Get())
    {
        ++i;
        AI* ally = (AI*)((Adept::Entity*)character)->GetAI().LookUp();
        if (ally && ally->GetTeam().IsAlly(GetTeam()) && ally != this)
        {
            unsigned short id = threat->GetObjectId();
            Adept::ReceiverDataMessageOf<unsigned short>* message = (Adept::ReceiverDataMessageOf<unsigned short>*)Adept::g_shortMessage;
            message->Set(26, id);
            ally->Receive(message);
        }
    }
}

// Removes the notes about opponents that are out of date.
// FUNCTION: 005c2bc0 ?RemoveOldThreats@MoverAI@gaia@@QAEXXZ
void MoverAI::RemoveOldThreats()
{
    // Those with a link first: they count at the other ones.
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); )
    {
        Threat* threat = *i;
        if (threat->GetNumLinks() == 0 && !threat->IsAlive() && threat->GetKind() != Threat::kKindPlace && threat->GetLinkedThreat())
        {
            delete threat;
            i = m_threats.erase(i);
        }
        else
            ++i;
    }
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); )
    {
        Threat* threat = *i;
        if (threat->GetNumLinks() == 0 && !threat->IsAlive() && threat->GetKind() != Threat::kKindPlace)
        {
            delete *i;
            i = m_threats.erase(i);
        }
        else
            ++i;
    }
}

// Also built into the destructor.
__forceinline void MoverAI::DeleteThreats()
{
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); )
    {
        Threat* threat = *i;
        if (threat->GetLinkedThreat())
        {
            delete threat;
            i = m_threats.erase(i);
        }
        else
            ++i;
    }
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
        delete *i;
    for (Threats::iterator i = m_unnoticed.begin(); i != m_unnoticed.end(); ++i)
        delete *i;
    m_threats.clear();
    m_unnoticed.clear();
}

// Prepares an AI step of a character: deletes the notes about opponents that were dropped and looks at the opponents again.
// FUNCTION: 005c30c0 ?PrepareStep@MoverAI@gaia@@UAEXXZ
void MoverAI::PrepareStep()
{
    for (Threats::iterator i = m_retired.begin(); i != m_retired.end(); ++i)
        delete *i;
    m_retired.clear();
    AI::PrepareStep();
    if (IsActiveThisStep())
        UpdateTargets();
}

// Deletes all that the AI has noted about others, for example when it dies.
// FUNCTION: 005c3160 ?ClearThreats@MoverAI@gaia@@QAEXXZ
void MoverAI::ClearThreats()
{
    DeleteThreats();
}

// Puts the AI of a character back to its start: behaviours, senses, mood and notes about opponents.
// FUNCTION: 005c3420 ?Shutdown@MoverAI@gaia@@UAEXXZ
void MoverAI::Shutdown()
{
    m_emotion->Reset();
    AI::Shutdown();
    m_stimulus->Reset();
    m_emotion->Reset();
    m_sortTime = 0.0;
    m_movement->Reset();
    ClearThreats();
    StopListening();
}

__forceinline void MoverAI::StopMoving(int reason)
{
    m_movement->Reset();
    Adept::ReceiverDataMessageOf<Adept::AIInterface*>* message =
        (Adept::ReceiverDataMessageOf<Adept::AIInterface*>*)Adept::g_objectMessage;
    message->Set(reason, this);
    Receive(message);
}

// One step: lets the stimuli go on, moves along the path past the obstacles, gives itself a push when it is stuck, and stops at the end
// of the path.
// FUNCTION: 005c3480 ?Update@MoverAI@gaia@@UAE_NXZ
bool MoverAI::Update()
{
    if (!Vf37())
        SetSpeed(Vec3::Zero());
    if (IsActiveThisStep())
    {
        m_isImportant = false;
        if (m_lookTime > GetStepTime())
            m_lookTime -= GetStepTime();
        else
            m_lookTime = 0;
        m_stimulus->Update();
        if (!Vf37() && g_worldAI && g_worldAI->HasGrid(m_entity->m_size) && !IsBlocked())
        {
            AIMap::PositionList obstacles;
            CollectObstacles(obstacles);
            Vec3 target = GetNowhere();
            if (GetTarget(true))
            {
                const Matrix4x3& place = GetTarget(true)->GetPlace();
                target = place.position;
            }
            if (m_movement->GetState())
            {
                if (m_movement->GetMode() && !MoveOn(target, obstacles))
                {
                    StopMoving(7);
                    if (m_isStuck)
                    {
                        if (m_entity->GetVelocity().IsNear(GetZeroVec3(), Vec3(0.1f, 0.3f, 0.1f)))
                        {
                            StopMoving(7);
                            int z = RandomNumber() % 4;
                            int x = RandomNumber() % 4 - 2;
                            AIEntity* entity = m_entity;
                            Vec3 push((float)x, 0.3f, (float)(z - 2));
                            entity->SetPush(push);
                            SetSpeed(push);
                        }
                    }
                }
                else if (m_entity->m_velocity.x > 0.5f || m_entity->m_velocity.z > 0.5f)
                    m_isStuck = false;
            }
            if (m_movement->IsAtEnd())
                StopMoving(6);
            if (!m_movement->GetMode())
                SetSpeed(Vec3::NoDirection());
        }
    }
    else if (!Vf37() && m_entity)
        m_entity->UpdateTimeLimit();
    return AI::Update();
}

// The character of the AI dies: ends the behaviours, sets the mood for it and drops all notes about opponents.
// FUNCTION: 005c3880 ?Vf36@MoverAI@gaia@@UAEXXZ
void MoverAI::Vf36()
{
    AI::Vf36();
    m_emotion->SetMood(8);
    ClearThreats();
}

// Adds a character to the list of characters that have an AI.
// FUNCTION: 005c3b20 ?AddCharacter@WorldAI@gaia@@QAEXPAVAI@2@@Z
void WorldAI::AddCharacter(AI* character)
{
    m_characters += character;
}

// Looks up by name the character, the fixed target and the listed characters of an AI after loading.
// FUNCTION: 005c3b70 ?Vf3E@MoverAI@gaia@@UAEXXZ
void MoverAI::Vf3E()
{
    AI::Vf3E();
    SetCharacterByName(m_characterName);
    if (!m_scriptTargetName.IsBlank())
        m_scriptTargetCharacter = (AI*)g_namedObjects->Find(m_scriptTargetName, true);
    int numIgnored = m_ignoredNames.size();
    for (int i = 0; i < numIgnored; ++i)
        m_ignored += (AI*)g_namedObjects->Find(m_ignoredNames[i], true);
}

// Gives the AI the character that it controls and enters it in the characters with an AI.
// FUNCTION: 005c3c60 ?SetCharacter@MoverAI@gaia@@UAEXPAVEntity@Adept@@@Z
void MoverAI::SetCharacter(Adept::Entity* character)
{
    if (m_entity->m_character.LookUp() == character)
        m_characterName = *character->GetName();
    else
    {
        m_entity->ReleaseCharacter();
        m_entity->SetCharacter(character);
        m_characterName = *character->GetName();
        g_worldAI->AddCharacter((AI*)character);
        m_entity->ReadCharacter();
        ResetStates();
        m_emotion->Reset();
    }
}

// From now on the AI pays no attention to this character. Nothing happens when that is so already.
// FUNCTION: 005c3dc0 ?Ignore@MoverAI@gaia@@QAEXPAVAI@2@@Z
void MoverAI::Ignore(AI* character)
{
    if (!m_ignored.Contains(character))
        m_ignored += character;
}

// Finds what the AI knows about a character, noticed or not, and makes it the first of its threats. Without such a note it does nothing.
// FUNCTION: 005c3e50 ?MoveThreatToFront@MoverAI@gaia@@QAEXPAVEntity@Adept@@_N1@Z
void MoverAI::MoveThreatToFront(Adept::Entity* object, bool isKnown, bool makesKnown)
{
    AI* character = (AI*)object->GetAI().LookUp();
    if (character == 0)
        return;
    Threat* threat = 0;
    Threats::iterator i;
    for (i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if ((*i)->GetCharacter().LookUp() == character)
        {
            threat = *i;
            m_threats.erase(i);
            goto found;
        }
    }
    for (i = m_unnoticed.begin(); i != m_unnoticed.end(); ++i)
    {
        if ((*i)->GetCharacter().LookUp() == character)
        {
            threat = *i;
            m_unnoticed.erase(i);
            goto found;
        }
    }
    return;
found:
    if (threat)
    {
        if (makesKnown)
            threat->MakeKnown();
        threat->SetKnown(isKnown);
        m_threats.insert(m_threats.begin(), threat);
    }
}

// Adds a copy of a box to the area; the area deletes it later.
// FUNCTION: 005c4160 ?AddBox@AreaOfOperation@gaia@@QAEXABUOrientedBox@@@Z
void AreaOfOperation::AddBox(const Box& box)
{
    m_boxes.push_back(new Box(box));
}

// Creates the AI of a character with its senses, its mood and its movement.
// FUNCTION: 005c4240 ??0MoverAI@gaia@@QAE@PAVClassData@@@Z
MoverAI::MoverAI(ClassData* classData) : AI(classData)
{
    CreateEntity();
    CreateStimulus();
    CreateEmotion();
    m_area = (AreaOfOperation*)AreaOfOperation::Create((HandlePool)4);
    m_mainArea = (AreaOfOperation*)AreaOfOperation::Create((HandlePool)4);
    m_alertArea = (AreaOfOperation*)AreaOfOperation::Create((HandlePool)4);
    m_areaVersion = -1;
    m_canMove = true;
    m_isImportant = false;
    m_unknown1C0 = GetNowhere();
    AIMovement* movement = new AIMovement(this);
    m_sortTime = 0.0;
    m_unknown1DC = 500.0f;
    AIMovement*& place = m_movement;
    place = movement;
    m_unknown1E0 = 1.5707964f;
    m_unknown1E4 = 1.5707964f;
    for (int i = 0; i < 10; ++i)
        m_unknown1F0[i] = 1.0f;
    m_unknown1E8 = 1.0f;
    m_lookPlace = GetNowhere();
    m_lookTime = 0.0f;
    m_hasStarted = false;
    m_isStuck = false;
    m_noticeRadius = 0.0f;
    Listen(9, s_class);
    Listen(15, s_class);
    Listen(20, s_class);
    Listen(26, s_class);
}

// Destroys the AI of a character with its senses, its mood and its notes.
// FUNCTION: 005c46a0 ??1MoverAI@gaia@@UAE@XZ
MoverAI::~MoverAI()
{
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        (*i)->Release();
    m_states.clear();
    delete m_movement;
    delete m_entity;
    delete m_emotion;
    delete m_stimulus;
    m_area->Release();
    m_mainArea->Release();
    m_alertArea->Release();
    DeleteThreats();
    StopListening();
}

// Takes over the areas of its squad: stops the movement and collects the boxes of all areas in its own three.
// FUNCTION: 005c4a50 ?RebuildAreas@MoverAI@gaia@@QAEXXZ
void MoverAI::RebuildAreas()
{
    Squad* squad = m_squad.LookUp();
    if (!squad)
        return;
    if (m_movement->GetState())
        m_movement->Reset();
    if (m_movement->IsSearching())
        return;
    m_area->Clear();
    m_mainArea->Clear();
    m_alertArea->Clear();
    m_areaVersion = squad->GetAreaVersion();
    {
        ObjectList<AreaOfOperation>::Iterator i(squad->GetAreas());
        while (AreaOfOperation* area = i.Get())
        {
            ++i;
            for (AreaOfOperation::Boxes::iterator box = area->GetBoxes().begin(), end = area->GetBoxes().end(); box != end; ++box)
                m_area->AddBox(**box);
        }
    }
    {
        ObjectList<AreaOfOperation>::Iterator i(squad->GetMainAreas());
        while (AreaOfOperation* area = i.Get())
        {
            ++i;
            for (AreaOfOperation::Boxes::iterator box = area->GetBoxes().begin(), end = area->GetBoxes().end(); box != end; ++box)
                m_mainArea->AddBox(**box);
        }
    }
    {
        ObjectList<AreaOfOperation>::Iterator i(squad->GetAlertAreas());
        while (AreaOfOperation* area = i.Get())
        {
            ++i;
            for (AreaOfOperation::Boxes::iterator box = area->GetBoxes().begin(), end = area->GetBoxes().end(); box != end; ++box)
                m_alertArea->AddBox(**box);
        }
    }
    m_usesFirstGoals = squad->UsesFirstGoals();
    m_isAlert = HasUrgentThreat();
}

// Puts an AI character into another squad and tells the old and the new platoon and encounter.
// FUNCTION: 005c4c80 ?SetSquad@MoverAI@gaia@@UAEXPAVSquad@2@@Z
void MoverAI::SetSquad(Squad* squad)
{
    Platoon* oldPlatoon = m_platoon.LookUp();
    Encounter* oldEncounter = m_encounter.LookUp();
    AI::SetSquad(squad);
    Platoon* newPlatoon = m_platoon.LookUp();
    Encounter* newEncounter = m_encounter.LookUp();
    RebuildAreas();
    if (oldPlatoon != newPlatoon)
    {
        if (oldPlatoon)
            oldPlatoon->OnCharacterLeft(this);
        if (newPlatoon)
            newPlatoon->OnCharacterJoined(this);
    }
    if (oldEncounter != newEncounter)
    {
        if (oldEncounter)
            oldEncounter->OnCharacterLeft(this);
        if (newEncounter)
            newEncounter->OnCharacterJoined(this);
    }
}

// Notes that there is a character. When there was a note already, that one counts and is returned.
// linkedThreat: another note that belongs to it for a time. A sleeping AI notes nothing and returns 0.
// FUNCTION: 005c50f0 ?NoteCharacter@MoverAI@gaia@@QAEPAVThreat@2@PAVEntity@Adept@@PAV32@M@Z
Threat* MoverAI::NoteCharacter(Adept::Entity* character, Threat* linkedThreat, float time)
{
    Threat* threat = CreateThreatFromCharacter(character);
    if (!m_isAsleep && threat)
    {
        if (linkedThreat)
            threat->SetLinkedThreat(linkedThreat, time);
        Threat* result = AddThreat(threat);
        if (result != threat)
            delete threat;
        return result;
    }
    return 0;
}

// The same for an object, without a linked note.
// FUNCTION: 005c51f0 ?NoteObject@MoverAI@gaia@@QAEPAVThreat@2@ABUVec3@@MM@Z
Threat* MoverAI::NoteObject(const Vec3& object, float radius, float unknown)
{
    if (m_isAsleep)
        return 0;
    Threat* threat = CreateThreatFromObject(object, radius, unknown);
    if (!threat)
        return 0;
    Threat* result = AddThreat(threat);
    if (result != threat)
        delete threat;
    return result;
}

// Drops the note about an opponent: tells the senses of the AI and puts it with the notes to be deleted in the next step.
// FUNCTION: 005c5260 ?RetireThreat@MoverAI@gaia@@QAEXPAVThreat@2@@Z
void MoverAI::RetireThreat(Threat* threat)
{
    m_emotion->Vf02();
    m_retired.push_back(threat);
}

// Hears that it was just shot at and notes who did it, or where the shot came from.
// FUNCTION: 005c52d0 ?OnJustBeenShot@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnJustBeenShot(const Adept::ReceiverMessage* message)
{
    if (m_entity->HasCharacter() && !IsNobodyAlive())
    {
        const HitData& hit = ((const Adept::ReceiverDataMessageOf<HitData>*)message)->GetData();
        Adept::Entity* attacker = hit.m_attacker.Get();
        if (attacker)
        {
            AI* character = (AI*)attacker->GetAI().Get();
            if (character)
            {
                Threat* threat = FindThreat(character, true);
                if (threat)
                {
                    threat->MakeKnown();
                    m_stimulus->OnDamage(hit.m_damage, threat, hit.m_kind);
                    m_forgetsBonus = true;
                    return;
                }
                threat = NotePlace((const Vec3&)hit.m_from, hit.m_team, hit.m_damage * 50.0, 4, 0, 0.0f);
                if (threat)
                {
                    m_stimulus->OnDamage(hit.m_damage, threat, hit.m_kind);
                    m_forgetsBonus = true;
                    return;
                }
                m_forgetsBonus = true;
            }
            else
                m_stimulus->OnDamage(hit.m_damage, 0, hit.m_kind);
        }
        else
            m_stimulus->OnDamage(hit.m_damage, 0, hit.m_kind);
    }
}

// The place becomes the one to stand on that is next to the sound. Sounds of friends without a level do not count.
__forceinline void MoverAI::NoteSound(const SoundData& sound, TeamId team)
{
    if (sound.m_level == 0)
    {
        if (team.IsAlly(GetTeam()))
            return;
    }
    Vec3 place;
    place = (const Vec3&)sound.m_place;
    if (g_worldAI->m_map->HasGrid(m_entity->m_size))
    {
        AIMap::Cell cell;
        if (!g_worldAI->GetMap()->GetData()->IsPlaceUsable(place, m_entity->m_size))
            g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(place, m_entity->m_size, &cell, true, false);
        if (cell.IsValid())
        {
            place = cell.m_place;
            place.y += m_entity->m_unknown14C;
        }
    }
    Threat* threat = NotePlace(place, team, sound.m_radius, sound.m_level, 0, 0.0f);
    if (threat)
    {
        m_stimulus->OnAwarenessChanged(threat, sound.m_level);
        threat->MakeKnown();
        threat->SetKnown(true);
    }
}

// Hears a sound and notes its place, unless it is out of reach or a friend made it.
// FUNCTION: 005c5400 ?OnHeardSound@MoverAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void MoverAI::OnHeardSound(const Adept::ReceiverMessage* message)
{
    if (!m_entity->HasCharacter())
        return;
    if (m_isAsleep)
        return;
    SoundData sound;
    sound = ((const Adept::ReceiverDataMessageOf<SoundData>*)message)->GetData();
    {
        Vec3 own;
        own = GetTransform().position;
        float distance = GetDifference((const Vec3&)sound.m_place, own).Length();
        if (distance < 2.0f)
        {
            if (sound.m_team.IsAlly(GetTeam()))
                return;
        }
        if (!(distance < g_userConstants->GetSoundRange(sound.m_loudness)))
            return;
    }
    NoteSound(sound, sound.m_team);
}

// Returns the area an AI character should be in now.
// FUNCTION: 005c5730 ?GetCurrentArea@MoverAI@gaia@@QAEPAVAreaOfOperation@2@XZ
AreaOfOperation* MoverAI::GetCurrentArea()
{
    if (m_lower)
    {
        AreaOfOperation* area = m_lower->GetArea().Get();
        if (area)
            return area;
    }
    if (m_emotion->GetMood() == 4)
        return 0;
    Squad* squad = m_squad.Get();
    if (squad == 0)
        return 0;
    if (squad->GetAreaVersion() != m_areaVersion || m_usesFirstGoals != squad->UsesFirstGoals())
        RebuildAreas();
    bool isAlert = HasUrgentThreat() && m_usesFirstGoals;
    AreaOfOperation* area;
    if (isAlert && m_alertArea->GetBoxes().size() != 0)
        area = m_alertArea;
    else
        area = m_area;
    m_isAlert = isAlert;
    if (area->GetBoxes().size() == 0)
        return 0;
    return area;
}

// FUNCTION: 005c5800 ?GetMainArea@MoverAI@gaia@@QAEPAVAreaOfOperation@2@XZ
AreaOfOperation* MoverAI::GetMainArea()
{
    Squad* squad = m_squad.LookUp();
    if (squad == 0)
        return 0;
    if (squad->GetAreaVersion() != m_areaVersion || m_usesFirstGoals != squad->UsesFirstGoals())
        RebuildAreas();
    AreaOfOperation* area = m_mainArea;
    if (area->GetBoxes().size() == 0)
        return 0;
    return area;
}

// Sorts the opponents of the AI every half second and notes whether its target has changed.
// FUNCTION: 005c58a0 ?SortThreats@MoverAI@gaia@@QAEXXZ
void MoverAI::SortThreats()
{
    if (m_time - m_sortTime > 0.5)
    {
        m_hasTargetChanged = false;
        Threat* oldTarget = GetTarget(true);
        std::sort(m_threats.begin(), m_threats.end(), IsMoreImportant);
        Threat* newTarget = GetTarget(true);
        m_sortTime = m_time;
        m_hasTargetChanged = newTarget != oldTarget;
        if (m_hasTargetChanged)
            m_forgetsBonus = true;
    }
}

// Works out which characters the AI has noticed, judges them again and reacts to new ones.
// FUNCTION: 005c5930 ?UpdateTargets@MoverAI@gaia@@UAEXXZ
void MoverAI::UpdateTargets()
{
    if (!m_entity->HasCharacter())
        return;
    Threat* oldTarget = GetTarget(false);
    ObjectList<AI>::Iterator i(g_worldAI->GetCharacters());
    Adept::Entity* own = m_entity->m_character.Get();
    Threats noticed;
    Threats unnoticed;
    while (Adept::Entity* character = (Adept::Entity*)i.Get())
    {
        ++i;
        if (character == own || HasThreatAbout(character))
            continue;
        Threat* threat = CreateThreatFromCharacter(character);
        if (!threat)
            continue;
        threat->UpdateTargetState();
        switch (threat->Evaluate(false))
        {
        case Threat::kKnown:
            noticed.push_back(threat);
            break;
        case Threat::kUnknown:
            unnoticed.push_back(threat);
            break;
        case Threat::kGone:
            delete threat;
            threat = 0;
            continue;
        }
        threat->Vf0B();
    }
    bool isFirst = true;
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); )
    {
        Threat* threat = *i;
        threat->UpdateTargetState();
        threat->Vf0B();
        if (threat->IsDue(isFirst))
        {
            switch ((*i)->Evaluate(isFirst))
            {
            case Threat::kGone:
                i = m_threats.erase(i);
                RetireThreat(threat);
                break;
            case Threat::kUnknown:
                i = m_threats.erase(i);
                unnoticed.push_back(threat);
                break;
            case Threat::kKnown:
                isFirst = false;
                ++i;
                break;
            }
        }
        else
            ++i;
    }
    for (Threats::iterator i = m_unnoticed.begin(); i != m_unnoticed.end(); )
    {
        Threat* threat = *i;
        threat->UpdateTargetState();
        threat->Vf0B();
        if (threat->IsDue(false) || threat->Vf05())
        {
            switch ((*i)->Evaluate(false))
            {
            case Threat::kGone:
                i = m_unnoticed.erase(i);
                RetireThreat(threat);
                break;
            case Threat::kKnown:
                threat->MarkUpdated();
                i = m_unnoticed.erase(i);
                noticed.push_back(threat);
                break;
            case Threat::kUnknown:
                ++i;
                break;
            }
        }
        else
            ++i;
    }
    m_threats.insert(m_threats.end(), noticed.begin(), noticed.end());
    m_unnoticed.insert(m_unnoticed.end(), unnoticed.begin(), unnoticed.end());
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        Threat* threat = *i;
        threat->Vf0B();
        if (!threat->IsKnown())
        {
            double time = m_time - threat->GetNoticeTime();
            if (time >= GetNoticeDelay(threat) && threat->GetOffset().m_distanceSquared <= (double)m_noticeRadius * m_noticeRadius)
            {
                threat->SetKnown();
                m_stimulus->OnNoticed(threat);
            }
        }
        if (threat->IsKnown())
        {
            if (threat->HasChanged())
            {
                if (threat->GetTeam().IsAlly(GetTeam()))
                {
                    AI* character = threat->FindCharacter();
                    if (character && character->IsLeader() && character->GetPlatoon().Get() == GetPlatoon().Get())
                        m_stimulus->OnFriendEvent0F(threat);
                }
                if (threat->IsVisible() && (!threat->GetTeam().IsAlly(GetTeam()) || threat->SeesOwner() || threat->IsHeard()))
                    m_stimulus->OnFriendEvent0F(threat);
            }
            if (threat->GetUnknown447() && threat->IsVisible())
                m_stimulus->OnFriendEvent0E(threat);
            if (threat->GetUnknown446())
                m_stimulus->OnFriendEvent1A(threat);
        }
        if (threat->IsVisible() && threat->GetOffset().m_distanceSquared < g_userConstants->m_closeDistance * g_userConstants->m_closeDistance
            && threat->GetTeam().IsEnemy(GetTeam()) && threat->IsAlive())
            m_stimulus->OnClose(threat);
    }
    SortThreats();
    if (m_threats.size() > 3)
    {
        // Only three of the dead ones stay.
        int numDead = 0;
        for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); )
        {
            Threat* threat = *i;
            threat->Vf0B();
            if (threat->IsAlive() || threat->GetKind() == Threat::kKindPlace)
                ++i;
            else if (numDead >= 3)
                i = m_threats.erase(i);
            else
            {
                ++numDead;
                ++i;
            }
        }
    }
    if (oldTarget != GetTarget(false))
        ReturnToStartStates();
}

// Loads the AI of a character with its settings.
// FUNCTION: 005c60c0 ?Load@MoverAI@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MoverAI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AI::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_characterName);
    IO::Read(stream, m_unknown178);
    IO::Read(stream, m_canMove);
    IO::Read(stream, m_unknown1C0);
    IO::Read(stream, m_sideStepAngle);
    IO::Read(stream, m_unknown1AC);
    IO::Read(stream, m_dodgeAngle);
    IO::Read(stream, m_dodgeTolerance);
    IO::Read(stream, m_dodgeLength);
    IO::Read(stream, m_sideStepLength);
    IO::Read(stream, m_unknown19D);
    IO::Read(stream, m_lowHealth);
    IO::Read(stream, m_unknown1BC);
    IO::Read(stream, m_unknown1DC);
    IO::Read(stream, m_unknown1E0);
    IO::Read(stream, m_unknown1E4);
    IO::Read(stream, m_unknown1E8);
    IO::Read(stream, m_noticeRadius);
    IO::Read(stream, m_unknown1F0[0]);
    IO::Read(stream, m_unknown1F0[1]);
    IO::Read(stream, m_unknown1F0[2]);
    IO::Read(stream, m_unknown1F0[3]);
    IO::Read(stream, m_unknown1F0[4]);
    IO::Read(stream, m_unknown1F0[5]);
    IO::Read(stream, m_unknown1F0[6]);
    IO::Read(stream, m_unknown1F0[7]);
    IO::Read(stream, m_unknown1F0[8]);
    IO::Read(stream, m_unknown1F0[9]);
    int numIgnored;
    IO::Read(stream, numIgnored);
    for (int i = 0; i < numIgnored; ++i)
    {
        SharedWString name;
        IO::Read(stream, name);
        m_ignoredNames.push_back(name);
    }
    IO::Read(stream, m_scriptTargetName);
}

// Tells whether a place lies in the area an AI character should be in now; yes when it has no such area.
// FUNCTION: 005c63c0 ?IsPlaceInArea@MoverAI@gaia@@QAE_NABUVec3@@@Z
bool MoverAI::IsPlaceInArea(const Vec3& place)
{
    AreaOfOperation* area = GetCurrentArea();
    if (area)
        return area->Contains(place, 0.0f);
    return true;
}
}
// INLINE: 005be510 ??_9MoverAI@gaia@@$BFM@AE
// INLINE: 005be520 ??_9MoverAI@gaia@@$BIM@AE
// INLINE: 005be530 ??_9MoverAI@gaia@@$BLM@AE
// INLINE: 005be540 ??_9MoverAI@gaia@@$BJA@AE
// INLINE: 005be550 ??_9MoverAI@gaia@@$BHE@AE
// INLINE: 005be560 ??_9MoverAI@gaia@@$BIE@AE
// INLINE: 005be570 ??_9MoverAI@gaia@@$BJE@AE
// INLINE: 005be580 ??_9MoverAI@gaia@@$BKE@AE
// INLINE: 005be590 ??_9MoverAI@gaia@@$BLE@AE
// INLINE: 005be5a0 ??_9MoverAI@gaia@@$BII@AE
// INLINE: 005be5b0 ??_9MoverAI@gaia@@$BJI@AE
// INLINE: 005bea10 ??0?$ReceiverDataMessageOf@USoundData@gaia@@@Adept@@QAE@HHHABUSoundData@gaia@@@Z
// Creates a copy of a message about a sound, to be kept until it is its turn.
// INLINE: 005bf9f0 ?Clone@?$ReceiverDataMessageOf@USoundData@gaia@@@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 005c23b0 ??0?$ReceiverDataMessageOf@UHitData@MoverAI@gaia@@@Adept@@QAE@HHHABUHitData@MoverAI@gaia@@@Z
// Creates a copy of a message about a hit, to be kept until it is its turn.
// INLINE: 005c2400 ?Clone@?$ReceiverDataMessageOf@UHitData@MoverAI@gaia@@@Adept@@UBEPAVReceiverMessage@2@XZ
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<gaia::SoundData>;
// INSTANTIATE: template class Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>;

// Copies of the templates for the lists of threats.
// INLINE: 005be3d0 ??M?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005be3e0 ??0?$pair@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@1@0@Z
// INLINE: 005bf650 ??E?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE?AV01@H@Z
// INLINE: 005bf780 ??$_Med3@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@00P6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005c1470 ??$_Median@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@00P6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005c27e0 ??$_Adjust_heap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@HPAVThreat@gaia@@P6A_NPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@HHPAVThreat@gaia@@P6A_N11@Z@Z
// INLINE: 005c2860 ??$_Rotate@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@00Urandom_access_iterator_tag@0@@Z
// INLINE: 005c2880 ??$_Pop_heap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@HPAVThreat@gaia@@P6A_NPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@00PAVThreat@gaia@@P6A_N11@ZPAH@Z
// INLINE: 005c3020 ??$_Make_heap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@HPAVThreat@gaia@@P6A_NPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@ZPAHPAPAV23@@Z
// INLINE: 005c3060 ??$rotate@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@00@Z
// INLINE: 005c3090 ??$_Pop_heap_0@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@PAVThreat@gaia@@P6A_NPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@ZPAPAV23@@Z
// INLINE: 005c3300 ??$make_heap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005c3330 ??$_Insertion_sort@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005c33e0 ??$pop_heap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005c38c0 ??Y?$ObjectList@VAI@gaia@@@@QAEAAV0@PBVAI@gaia@@@Z
// INLINE: 005c3ad0 ??$_Sort_heap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005c4070 ??$_Sort@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@HP6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0HP6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005be180 ?_Xlen@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@KAXXZ
// INLINE: 005bf5f0 ??$fill@PAPAVThreat@gaia@@PAV12@@std@@YAXPAPAVThreat@gaia@@0ABQAV12@@Z
// INLINE: 005bf7e0 ??$_Uninit_copy@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@PAPAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@YAPAPAVThreat@gaia@@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVThreat@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c1300 ?allocate@?$HeapAllocator@PAVThreat@gaia@@@@QAEPAPAVThreat@gaia@@I@Z
// INLINE: 005c1350 ??$_Unchecked_move_backward@PAPAVThreat@gaia@@PAPAV12@@stdext@@YAPAPAVThreat@gaia@@PAPAV12@00@Z
// INLINE: 005c13c0 ??$unchecked_copy@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@PAPAVThreat@gaia@@@stdext@@YAPAPAVThreat@gaia@@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@0PAPAV12@@Z
// INLINE: 005c1550 ??$_Push_heap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@HPAVThreat@gaia@@P6A_NPAV34@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@HHPAVThreat@gaia@@P6A_N11@Z@Z
// INLINE: 005c15b0 ??$_Rotate@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@HPAVThreat@gaia@@@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@00PAHPAPAVThreat@gaia@@@Z
// INLINE: 005c1670 ?SetPlace@Matrix4x3@@QAEAAU1@ABUVec3@@@Z
// INLINE: 005c2600 ??$_Unguarded_partition@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YA?AU?$pair@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@V12@@0@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@Z@Z
// INLINE: 005c27b0 ??$_Ucopy@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@IAEPAPAVThreat@gaia@@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@1@0PAPAV23@@Z
// INLINE: 005c2d70 ??$_Umove@PAPAVThreat@gaia@@@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@IAEPAPAVThreat@gaia@@PAPAV23@00@Z
// INLINE: 005c2de0 ??$_Insert@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@1@00Uforward_iterator_tag@1@@Z
// INLINE: 005c32b0 ?_Ufill@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@IAEPAPAVThreat@gaia@@PAPAV34@IABQAV34@@Z
// INLINE: 005c3910 ?_Insert_n@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@2@IABQAVThreat@gaia@@@Z
// INLINE: 005c4020 ?push_back@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEXABQAVThreat@gaia@@@Z
// INLINE: 005bf6f0 ??$_Copy_opt@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@PAPAVThreat@gaia@@Urandom_access_iterator_tag@2@@std@@YAPAPAVThreat@gaia@@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0PAPAV12@Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INSTANTIATE: template class std::vector<gaia::Threat*, HeapAllocator<gaia::Threat*> >;
// INLINE: 005be030 ?size@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBEIXZ
// INLINE: 005be050 ??A?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBEABQAVThreat@gaia@@I@Z
// INLINE: 005be0f0 ??0?$HeapAllocator@PAVThreat@gaia@@@@QAE@XZ
// INLINE: 005be110 ??0?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE@PAPAVThreat@gaia@@@Z
// INLINE: 005be140 ??D?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBEABQAVThreat@gaia@@XZ
// INLINE: 005be150 ??E?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005be160 ??8?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005be200 ??0?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE@PAPAVThreat@gaia@@@Z
// INLINE: 005be220 ??Y?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005be290 ??$_Iter_cat@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@@Z
// INLINE: 005be2f0 ??$_Iter_random@PAPAVThreat@gaia@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVThreat@gaia@@0@Z
// INLINE: 005be300 ??$_Ptr_cat@PAPAVThreat@gaia@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVThreat@gaia@@0@Z
// INLINE: 005be310 ??$_Copy_opt@PAPAVThreat@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVThreat@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005be350 ??$_Destroy_range@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@YAXPAPAVThreat@gaia@@0AAV?$HeapAllocator@PAVThreat@gaia@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 005be360 ??$_Fill@PAPAVThreat@gaia@@PAV12@@std@@YAXPAPAVThreat@gaia@@0ABQAV12@@Z
// INLINE: 005be380 ??$_Move_cat@PAPAVThreat@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVThreat@gaia@@@Z
// INLINE: 005be3a0 ??$_Copy_backward_opt@PAPAVThreat@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVThreat@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005be400 ??F?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005be410 ??$_Dist_type@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@std@@YAPAHV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@@Z
// INLINE: 005be420 ??$_Val_type@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@std@@YAPAPAVThreat@gaia@@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@@Z
// INLINE: 005be430 ??$_Iter_random@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@PAPAVThreat@gaia@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@ABQAPAVThreat@gaia@@@Z
// INLINE: 005be440 ??$_Ptr_cat@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@PAPAVThreat@gaia@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@AAPAPAVThreat@gaia@@@Z
// INLINE: 005be450 ??$_Iter_cat@PAPAVThreat@gaia@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVThreat@gaia@@@Z
// INLINE: 005be460 ??$swap@PAVThreat@gaia@@@std@@YAXAAPAVThreat@gaia@@0@Z
// INLINE: 005be4b0 ??$_Fill_n@PAPAVThreat@gaia@@IPAV12@@std@@YAXPAPAVThreat@gaia@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005bf320 ?begin@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@2@XZ
// INLINE: 005bf330 ?end@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@2@XZ
// INLINE: 005bf410 ??9?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005bf430 ??D?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBEAAPAVThreat@gaia@@XZ
// INLINE: 005bf440 ??E?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005bf490 ??0?$_Vector_val@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@IAE@V?$HeapAllocator@PAVThreat@gaia@@@@@Z
// INLINE: 005bf4b0 ??G?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@1@@Z
// INLINE: 005bf5a0 ??$unchecked_copy@PAPAVThreat@gaia@@PAPAV12@@stdext@@YAPAPAVThreat@gaia@@PAPAV12@00@Z
// INLINE: 005bf610 ??$_Destroy_range@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@YAXPAPAVThreat@gaia@@0AAV?$HeapAllocator@PAVThreat@gaia@@@@@Z
// INLINE: 005bf620 ??$_Move_backward_opt@PAPAVThreat@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVThreat@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005bf660 ??F?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005bf690 ??$iter_swap@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@V12@@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0@Z
// INLINE: 005bf6b0 ??$_Distance2@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@I@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0AAIUrandom_access_iterator_tag@0@@Z
// INLINE: 005bf750 ??$_Fill_n@PAPAVThreat@gaia@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVThreat@gaia@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c1290 ?_Destroy@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@IAEXPAPAVThreat@gaia@@0@Z
// INLINE: 005c12a0 ?_Tidy@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@IAEXXZ
// INLINE: 005c13f0 ??$_Unchecked_uninitialized_move@PAPAVThreat@gaia@@PAPAV12@V?$HeapAllocator@PAVThreat@gaia@@@@@stdext@@YAPAPAVThreat@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVThreat@gaia@@@@@Z
// INLINE: 005c1420 ??$unchecked_fill_n@PAPAVThreat@gaia@@IPAV12@@stdext@@YAXPAPAVThreat@gaia@@IABQAV12@@Z
// INLINE: 005c1520 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@PAPAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@stdext@@YAPAPAVThreat@gaia@@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVThreat@gaia@@@@@Z
// INLINE: 005c2340 ??1?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE@XZ
// INLINE: 005c2370 ?erase@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@2@V32@@Z
// INLINE: 005c2500 ?erase@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@2@V32@0@Z
// INLINE: 005c2d30 ?clear@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEXXZ
// INLINE: 005c2db0 ??$_Uninit_fill_n@PAPAVThreat@gaia@@IPAV12@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@YAXPAPAVThreat@gaia@@IABQAV12@AAV?$HeapAllocator@PAVThreat@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c32e0 ??$insert@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAEXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@1@00@Z
// INLINE: 005c3df0 ?insert@?$vector@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@2@V32@ABQAVThreat@gaia@@@Z
// INLINE: 005c56e0 ??$sort@V?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@P6A_NPAVThreat@gaia@@0@Z@std@@YAXV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@0@0P6A_NPAVThreat@gaia@@1@Z@Z
