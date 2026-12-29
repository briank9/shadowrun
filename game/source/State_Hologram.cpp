// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Hologram.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00800c20-0x00801324 in the exe.
#include "State_Hologram.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Hologram::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4e8c4
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103064
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Hologram::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Hologram::OnNoPath },
};

// FUNCTION: 00800c20 ?UnregisterClass@State_Hologram@sr@@SAXXZ
void State_Hologram::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00800c40 ??1State_Hologram@sr@@UAE@XZ
// FUNCTION: 00800dc0 ??_GState_Hologram@sr@@UAEPAXI@Z
State_Hologram::~State_Hologram() {}

// FUNCTION: 00800c50 ?SetOwner@State_Hologram@sr@@UAEXPBVAI@gaia@@@Z
void State_Hologram::SetOwner(const gaia::AI* owner)
{
    State::SetOwner(owner);
    m_mode = kStanding;
}

// FUNCTION: 00800c70 ?UpdateKnowledge@State_Hologram@sr@@UAEXXZ
void State_Hologram::UpdateKnowledge() {}

// FUNCTION: 00800c80 ?Leave@State_Hologram@sr@@UAEXXZ
void State_Hologram::Leave() { State::Leave(); }

// FUNCTION: 00800c90 ?OnReachedDestination@State_Hologram@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Hologram::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00800ca0 ?OnNoPath@State_Hologram@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Hologram::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00800d00 ??0State_Hologram@sr@@QAE@PAVClassData@@@Z
State_Hologram::State_Hologram(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 2;
    m_priority = 4;
    m_unknown2C = 20000.0f;
    m_mode = kWalking;
    m_unknown50 = true;
    m_goal = Vec3::NullVector();
    m_moveTimes.m_low = 2.0f;
    m_moveTimes.m_high = 5.0f;
}

// FUNCTION: 00800df0 ?Load@State_Hologram@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Hologram::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00800e20 ?Save@State_Hologram@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Hologram::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00800e30 ?GetPriority@State_Hologram@sr@@UBEHXZ
int State_Hologram::GetPriority() const
{
    if (m_mode == kWalking)
        return 0;
    return m_priority;
}

// FUNCTION: 00800e40 ?GetControlMode@State_Hologram@sr@@UBEHXZ
int State_Hologram::GetControlMode() const
{
    int mode = 1;
    if (m_mode != kWalking)
        mode = m_controlMode;
    return mode;
}

// FUNCTION: 00800e50 ?Create@State_Hologram@sr@@SAPAXW4HandlePool@@@Z
void* State_Hologram::Create(HandlePool pool) { return new (pool) State_Hologram(s_class); }

// One that walks stops as soon as there is somebody near.
// FUNCTION: 00800e80 ?GetDesire@State_Hologram@sr@@UAENXZ
double State_Hologram::GetDesire()
{
    if (m_mode == kWalking)
    {
        gaia::Threat* target = ((srAI*)m_owner.Get())->GetTarget(true);
        if (target == 0 || target->GetLevel() >= 3)
            return 1.0f;
        return 0.0f;
    }
    return m_unknown2C;
}

// FUNCTION: 00800ec0 ?RegisterClass@State_Hologram@sr@@SAXXZ
void State_Hologram::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Hologram", gaia::State::s_class, kClassGroupShadowrun, 384, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Sends the hologram to its goal, or to a random place near its starting point, and picks the time until the next move.
// FUNCTION: 00800fc0 ?StartMove@State_Hologram@sr@@AAEXXZ
void State_Hologram::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (m_goal != Vec3::NullVector())
    {
        srAIEntity* entity = owner->GetSrEntity();
        m_target = m_goal;
        m_target.y += entity->m_unknown14C;
    }
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    const Matrix4x3& from = owner->GetTransform();
    owner->GetMovement()->Start(from.position, m_target, 7, owner->GetPathFlags(), obstacles, 25.0f, 0, 0, 0);
    FloatRange times = m_moveTimes;
    m_moveTime = times.GetRandom();
    m_elapsedTime = 0.0f;
}

// Walks slowly, and to a new place when the time is over.
// FUNCTION: 008011f0 ?Update@State_Hologram@sr@@UAE_NXZ
bool State_Hologram::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (m_mode == kWalking)
    {
        owner->UpdateMovementAndTurn(0.7f, false);
        m_elapsedTime += owner->GetStepTime();
        if (m_elapsedTime > m_moveTime && owner->GetMovement()->GetState() == 0)
            StartMove();
    }
    return true;
}

// Starts to stand calm, or to walk around the present place.
// FUNCTION: 00801270 ?Enter@State_Hologram@sr@@UAEXXZ
void State_Hologram::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_startTime = owner->GetOwnTime();
    if (m_mode == kStanding)
    {
        owner->GetSrEmotion()->ShowMood(2, 0, 0);
        owner->GetEmotion()->Vf03(1);
    }
    else if (m_mode == kWalking)
        m_target = owner->GetTransform().position;
    StartMove();
}
}
// INLINE: 00800cd0 ??_9State_Hologram@sr@@$BFM@AE
// INLINE: 00800ce0 ??_9State_Hologram@sr@@$BGA@AE
// INLINE: 00800cf0 ??$IsA@VState_Hologram@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Hologram>() const;
