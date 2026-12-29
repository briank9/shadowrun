// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Pursuit.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00841ba0-0x0084221f in the exe.
// Left out: StartMove (0x00841f60), it differs in the place of one instruction.
#include "State_Pursuit.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Pursuit::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f54d00
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103fd8
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Pursuit::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Pursuit::OnNoPath },
};

// FUNCTION: 00841ba0 ?UnregisterClass@State_Pursuit@sr@@SAXXZ
void State_Pursuit::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00841bc0 ??0State_Pursuit@sr@@QAE@PAVClassData@@@Z
State_Pursuit::State_Pursuit(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 00841c00 ??1State_Pursuit@sr@@UAE@XZ
// FUNCTION: 00841ce0 ??_GState_Pursuit@sr@@UAEPAXI@Z
State_Pursuit::~State_Pursuit() {}

// FUNCTION: 00841c10 ?Leave@State_Pursuit@sr@@UAEXXZ
void State_Pursuit::Leave() { State::Leave(); }

// FUNCTION: 00841c20 ?OnReachedDestination@State_Pursuit@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Pursuit::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00841c30 ?OnNoPath@State_Pursuit@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Pursuit::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00841c90 ?Create@State_Pursuit@sr@@SAPAXW4HandlePool@@@Z
void* State_Pursuit::Create(HandlePool pool) { return new (pool) State_Pursuit(s_class); }

// FUNCTION: 00841d10 ?Load@State_Pursuit@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Pursuit::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00841d40 ?Save@State_Pursuit@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Pursuit::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00841d50 ?RegisterClass@State_Pursuit@sr@@SAXXZ
void State_Pursuit::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Pursuit", gaia::State::s_class, kClassGroupShadowrun, 88, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Rates how much a character wants to follow its target: when it knows where it is but the target is too far away.
// FUNCTION: 00841e50 ?GetDesire@State_Pursuit@sr@@UAENXZ
double State_Pursuit::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (target && target->GetLevel() <= 1 && owner->GetEntity()->m_unknown168[2])
    {
        float distance = target->LookUpOffset().GetDistance();
        if (distance >= (float)(owner->Vf82().m_high * 2.0))
            return m_unknown2C;
    }
    return 0.0f;
}

// Looks for a new way when the target has moved farther from the end of the present one than it is away, and sets the speed.
// FUNCTION: 00842080 ?Update@State_Pursuit@sr@@UAE_NXZ
bool State_Pursuit::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        if (owner->GetMovement()->GetState())
        {
            Angles direction(owner->GetTarget(true)->LookUpOffset().m_unknown6C);
            const Matrix4x3& place = owner->GetTarget(true)->LookUpPlace();
            if ((place.position - owner->GetMovement()->m_end.m_place).Length() > direction.roll)
                StartMove();
        }
        float speed = GetSpeed(owner->GetTeam());
        owner->UpdateMovementAndTurn(speed, false);
    }
    return true;
}

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 00842210 ?Enter@State_Pursuit@sr@@UAEXXZ
void State_Pursuit::Enter()
{
    State::Enter();
    StartMove();
}
}
// INLINE: 00841c60 ??_9State_Pursuit@sr@@$BFM@AE
// INLINE: 00841c70 ??_9State_Pursuit@sr@@$BGA@AE
// INLINE: 00841c80 ??$IsA@VState_Pursuit@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Pursuit>() const;
