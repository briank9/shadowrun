// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Close.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0083e850-0x0083f6b2 in the exe.
// Left out: Update (0x0083f080), not tried since the state of the movement (AIMovement::m_state) is volatile.
// StartMove (0x0083ef60): 93.7%, the target gets its register four stores too early. The version in matched/ needs a volatile field in a local list.
#include "State_Close.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "RandomNumber.h"

namespace sr
{
Adept::ReceiverClassData* State_Close::s_class;

static const unsigned short s_versions[] = { 0, 2, 0 };                // 0x00f54938
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103f20
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Close::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Close::OnNoPath },
};

// FUNCTION: 0083e850 ?UnregisterClass@State_Close@sr@@SAXXZ
void State_Close::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0083e870 ??0State_Close@sr@@QAE@PAVClassData@@@Z
State_Close::State_Close(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_nearDistance = 4.0f;
    m_nearSpeed = 0.8f;
    m_speed = 0.0f;
    m_controlMode = 1;
    m_priority = 1;
    m_hasJumped = false;
    m_unreachableTime = -5.0f;
}

// FUNCTION: 0083e8e0 ??1State_Close@sr@@UAE@XZ
// FUNCTION: 0083e9d0 ??_GState_Close@sr@@UAEPAXI@Z
State_Close::~State_Close() {}

// FUNCTION: 0083e8f0 ?Vf41@State_Close@sr@@UAEXHH@Z
void State_Close::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0083e950 ?Create@State_Close@sr@@SAPAXW4HandlePool@@@Z
void* State_Close::Create(HandlePool pool) { return new (pool) State_Close(s_class); }

// FUNCTION: 0083ea00 ?RegisterClass@State_Close@sr@@SAXXZ
void State_Close::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Close", gaia::State::s_class, kClassGroupShadowrun, 204, 3, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// FUNCTION: 0083eb00 ?Load@State_Close@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Close::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_nearSpeed);
            IO::Read(stream, m_nearDistance);
        }
    }
}

// FUNCTION: 0083eb70 ?Save@State_Close@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Close::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_nearSpeed);
        IO::Write(stream, m_nearDistance);
    }
}

// Rates how much a character wants to close in on its target. Not for some time after it found no way to it.
// FUNCTION: 0083ebb0 ?GetDesire@State_Close@sr@@UAENXZ
double State_Close::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetTarget(true);
    if (owner->GetUnknown16A() && owner->GetEmotion()->GetMood() != 4)
        return 0.0f;
    int stance = owner->GetSrEntity()->m_unknown1DC;
    if (stance != 1 && stance != 2 && target && !owner->GetSrEntity()->m_unknown17C
        && (!(m_unreachableTime + 3.0 > (float)owner->GetOwnTime()) || target->GetObjectId() != m_unreachableId)
        && target->GetLevel() <= 8 && (!target->GetUnknown446() || owner->GetMagician())
        && (!owner->GetSrEntity()->m_unknown168[3] || target->IsAlive()))
    {
        float distance = target->GetOffset().CallGetDistance();
        if (!(distance > owner->GetSrEntity()->m_unknown290) || !(target->GetUnknown460() > 0.5f))
            target->SetUnknown495(true);
        else if (m_isActive || distance < (double)owner->GetNoticeRadius() || owner->GetMagician())
            return m_unknown2C;
    }
    return 0.0f;
}

// Leaves the state and lets the character move freely again.
// FUNCTION: 0083ed50 ?Leave@State_Close@sr@@UAEXXZ
void State_Close::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->SetCanMove(true);
}

// Notes with the target that the bot has reached it.
// FUNCTION: 0083edb0 ?OnReachedDestination@State_Close@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Close::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (target)
        target->SetUnknown495(true);
}

// Gives up for up to four seconds. It looks at the target when it sees it.
// FUNCTION: 0083ee20 ?OnNoPath@State_Close@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Close::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (target && target->IsVisible())
    {
        m_unreachableId = target->GetObjectId();
        owner->GetSrEntity()->PlayAction(8, 3, 1, 1.0f, 1.0f);
        owner->LookAt(target->LookUpPlace().position, 2.0f);
    }
    double time = owner->GetOwnTime();
    m_unreachableTime = RandomFloat() * 4.0 + (float)time;
}

// Enters the state and goes towards the target.
// FUNCTION: 0083f670 ?Enter@State_Close@sr@@UAEXXZ
void State_Close::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_speed = 0.0f;
    m_hasJumped = false;
    StartMove();
}
}
// INLINE: 0083e920 ??_9State_Close@sr@@$BFM@AE
// INLINE: 0083e930 ??_9State_Close@sr@@$BGA@AE
// INLINE: 0083e940 ??$IsA@VState_Close@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Close>() const;
