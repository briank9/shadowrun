// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_MoveToFire.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0080d290-0x0080e174 in the exe.
#include "Bot_MoveToFire.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AnglesBetweenCode.h"
#include "FloatRangeCode.h"
#include "SrAI.h"
#include "SrAIStimulus.h"
#include "WeaponModel.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace sr
{
static inline const Matrix4x3& GetPlace(srAI* owner) { return owner->GetTransform(); }
Adept::ReceiverClassData* Bot_MoveToFire::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4fc30
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103360
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_MoveToFire::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_MoveToFire::OnNoPath },
};

// FUNCTION: 0080d290 ?UnregisterClass@Bot_MoveToFire@sr@@SAXXZ
void Bot_MoveToFire::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0080d2b0 ??1Bot_MoveToFire@sr@@UAE@XZ
// FUNCTION: 0080d3c0 ??_GBot_MoveToFire@sr@@UAEPAXI@Z
Bot_MoveToFire::~Bot_MoveToFire() {}

// FUNCTION: 0080d2c0 ?OnReachedDestination@Bot_MoveToFire@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_MoveToFire::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// Is content with twice the distance the next time (see StartMove).
// FUNCTION: 0080d2d0 ?OnNoPath@Bot_MoveToFire@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_MoveToFire::OnNoPath(const Adept::ReceiverMessage* message)
{
    m_distanceFactor *= 2.0;
}

// FUNCTION: 0080d2f0 ?Vf41@Bot_MoveToFire@sr@@UAEXHH@Z
void Bot_MoveToFire::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0080d370 ??0Bot_MoveToFire@sr@@QAE@PAVClassData@@@Z
Bot_MoveToFire::Bot_MoveToFire(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_controlMode = 1;
    m_priority = 1;
    m_distanceFactor = 1.0f;
    m_isOnWay = false;
}

// FUNCTION: 0080d430 ?Create@Bot_MoveToFire@sr@@SAPAXW4HandlePool@@@Z
void* Bot_MoveToFire::Create(HandlePool pool) { return new (pool) Bot_MoveToFire(s_class); }

// FUNCTION: 0080d490 ?Load@Bot_MoveToFire@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_MoveToFire::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_aimLimits);
        IO::Read(stream, m_maxTime);
    }
}

// FUNCTION: 0080d4f0 ?Save@Bot_MoveToFire@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_MoveToFire::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_aimLimits);
        IO::Write(stream, m_maxTime);
    }
}

// Rates how much a bot wants to move to such a place, by the health of the target and the range of the weapon.
// FUNCTION: 0080d530 ?GetDesire@Bot_MoveToFire@sr@@UAENXZ
double Bot_MoveToFire::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetTarget(true);
    srAIEntity* entity = owner->GetSrEntity();
    if (owner->GetUnknown16A() && target && owner->GetUnknown159()
        && (owner->HasRoundsInMagazine() || !owner->GetSrEntity()->m_unknown1E8)
        && (!(target->Vf0A() && target->SeesOwner() && target->GetOwnerOffset().m_distanceSquared < 225.0)
            || owner->GetStimulus()->WasHurtWithin(1.0f))
        && entity->HasRoundsFor(0) && entity->m_weapon && target->GetLevel() <= 2 && target->GetKind() != gaia::Threat::kKindPlace
        && (target->IsVisible() || target->GetUnknown460() > 0.5f))
    {
        float distance = target->GetOffset().CallGetDistance();
        float desire = m_unknown2C;
        float health = target->GetHealthShare();
        if (health > 0.5f)
            desire *= (1.0f - (health - 0.5f) * 2.0f) * 0.25f + 0.75f;
        if (entity->m_weapon->GetBotSettings().m_unknown18.m_high < distance)
            desire *= 0.8f;
        return owner->ApplySquadWeight(this, desire, gaia::GetNowhere());
    }
    return 0.0f;
}

// Leaves the state. Looks up its owner, but does nothing with it.
// FUNCTION: 0080d760 ?Leave@Bot_MoveToFire@sr@@UAEXXZ
void Bot_MoveToFire::Leave()
{
    State::Leave();
    m_owner.LookUp();
}

// FUNCTION: 0080d7a0 ?RegisterClass@Bot_MoveToFire@sr@@SAXXZ
void Bot_MoveToFire::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_MoveToFire", gaia::State::s_class, kClassGroupShadowrun, 505, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes to the target, around it or away from it, by the range of the weapon.
// FUNCTION: 0080d8a0 ?StartMove@Bot_MoveToFire@sr@@AAEXXZ
void Bot_MoveToFire::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    srThreat* target = (srThreat*)owner->GetTarget(true);
    if (!target)
        return;
    target->IsExpired(0.0);
    if (!entity->m_weapon)
        return;
    const Matrix4x3& transform = owner->GetTransform();
    Vec3 from;
    from.x = transform.position.x;
    from.y = transform.position.y;
    float z = transform.position.z;
    srAIEntity* own = owner->GetSrEntity();
    from.z = z;
    from.y -= own->m_unknown14C;
    Vec3 to(target->LookUpPlace().position);
    to.y -= target->GetHeight();
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    owner->Vf9C(obstacles);
    {
        TeamId team(0xfe);
        obstacles.Add(gaia::AIMap::PositionInfo(from, 2.0f, 6, team));
    }
    FloatRange range = entity->m_weapon->GetBotSettings().m_unknown18;
    float limit = range.m_high < 30.0 ? range.m_high : 30.0f;
    double near = range.m_low * 2.5;
    float distance = (float)(near < limit ? limit : near);
    distance *= 0.9f;
    bool isClose = false;
    if (target->GetUnknown446() || (owner->GetSrEntity()->m_unknown1E8 && target->GetOwnerOffset().m_distanceSquared < 225.0
                                    && (target->GetSize() == 1 || target->GetSize() == 2)))
    {
        isClose = true;
        distance = m_distanceFactor * 3.0f;
        if (m_distanceFactor > 4.0f)
        {
            distance = 20.0f;
            if (target->GetCharacter().Get() && target->GetUnknown446())
                owner->Ignore(target->GetCharacter().Get());
        }
    }
    else
    {
        TeamId team(0xfe);
        obstacles.Add(gaia::AIMap::PositionInfo(target->LookUpPlace().position, range.m_low, 2, team));
    }
    owner->TellSquad(this, obstacles);
    if (range.m_low > 10.0f || (!isClose && owner->GetSrEntity()->m_unknown31D
        && target->GetOwnerOffset().m_distanceSquared < range.m_high * range.m_high && !target->GetUnknown446()))
        owner->GetMovement()->Start(from, to, 2, owner->GetPathFlags(), obstacles, distance, 1, 0, 0);
    else if (target->GetUnknown446())
        owner->GetMovement()->Start(from, to, 6, owner->GetPathFlags(), obstacles, distance, 1, 0, 0);
    else
        owner->GetMovement()->Start(from, to, 1, owner->GetPathFlags(), obstacles, distance, 1, 0, 0);
}

// Looks for a new place when the distance or the view is no longer good, or when it could not aim at the target for a while.
// FUNCTION: 0080dd80 ?Update@Bot_MoveToFire@sr@@UAE_NXZ
bool Bot_MoveToFire::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    srAIEntity* entity = owner->GetSrEntity();
    srThreat* target = (srThreat*)owner->GetTarget(true);
    if (!target || !entity->m_weapon)
        return true;
    AnglesBetween offset(target->GetOwnerPlace().position, target->LookUpPlace().position);
    if (!owner->GetMovement()->GetState())
    {
        bool isDangerous = false;
        if (!target->SeesOwner() || !owner->HasRoundsInMagazine()
            || !entity->m_weapon->GetBotRange().Contains(offset.roll)
            || (offset.roll < 0.5f && !target->GetUnknown446()) || (offset.roll > 5.0f && target->GetUnknown446())
            || !owner->Vf9D() || target->GetUnknown4DC()
            || owner->GetStimulus()->FindDangerZone(GetPlace(owner).position, 6, &isDangerous) || isDangerous)
            StartMove();
    }
    if (!owner->GetStimulus()->WasHurtWithin(2.0f)
        && (!Angle_AreWithinTolerance(&(const float&)target->GetUnknown3B0().GetYaw(), &(const float&)0.0f, m_aimLimits.y * m_aimLimits.z / offset.roll)
            || !Angle_AreWithinTolerance(&(const float&)target->GetUnknown3B0().GetPitch(), &(const float&)0.0f, m_aimLimits.x * m_aimLimits.z / offset.roll)))
    {
        m_time = 0.0f;
        if (owner->GetMovement()->IsPathReady())
            m_time = -1.0f;
    }
    else
    {
        m_time += owner->GetStepTime();
        Adept::Application* application = g_application;
        if (m_time >= application->GetFactor(14, owner->GetTeam()) * m_maxTime && !owner->GetMovement()->GetState())
            StartMove();
    }
    if (m_isOnWay && owner->GetMovement()->IsPathReady() && entity->m_weapon->GetBotRange().Contains(offset.roll)
        && !owner->GetStimulus()->WasHurtWithin(2.0f) && owner->Vf9D() && offset.roll > 0.5f && target->SeesOwner())
    {
        owner->GetMovement()->Reset();
        m_isOnWay = false;
    }
    float speed = GetSpeed(owner->GetTeam());
    owner->UpdateMovement(speed);
    return true;
}

// Enters the state, notes whether the character has a path already, and looks for a place to shoot from.
// FUNCTION: 0080e100 ?Enter@Bot_MoveToFire@sr@@UAEXXZ
void Bot_MoveToFire::Enter()
{
    State::Enter();
    m_distanceFactor = 1.0f;
    m_isOnWay = ((srAI*)m_owner.LookUp())->GetMovement()->IsPathReady() ? true : false;
    StartMove();
}
}
// INLINE: 0080d320 ??_9Bot_MoveToFire@sr@@$BFM@AE
// INLINE: 0080d330 ??_9Bot_MoveToFire@sr@@$BGA@AE
// INLINE: 0080d360 ??$IsA@VBot_MoveToFire@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_MoveToFire>() const;
// INLINE: 00598a20 ??0PositionInfo@AIMap@gaia@@QAE@ABUVec3@@MHABUTeamId@@@Z
