// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_MoveTo.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00803960-0x00804210 in the exe.
#include "State_MoveTo.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "SrBiped.h"

namespace sr
{
Adept::ReceiverClassData* State_MoveTo::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4edb8
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103138
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_MoveTo::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_MoveTo::OnNoPath },
};

// FUNCTION: 00803960 ?UnregisterClass@State_MoveTo@sr@@SAXXZ
void State_MoveTo::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00803980 ??1State_MoveTo@sr@@UAE@XZ
// FUNCTION: 00803ab0 ??_GState_MoveTo@sr@@UAEPAXI@Z
State_MoveTo::~State_MoveTo() {}

// Nothing of its own, only the function of the base class.
// FUNCTION: 00803990 ?Leave@State_MoveTo@sr@@UAEXXZ
void State_MoveTo::Leave() { State::Leave(); }

// FUNCTION: 00803a10 ??0State_MoveTo@sr@@QAE@PAVClassData@@@Z
State_MoveTo::State_MoveTo(ClassData* classData) : gaia::State(classData), m_goal(gaia::GetNowhere())
{
    m_unknown2C = 2000.0f;
    m_controlMode = 1;
    m_priority = 2;
    m_radius = 1.5f;
}

// FUNCTION: 00803ae0 ?Load@State_MoveTo@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_MoveTo::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00803b10 ?Save@State_MoveTo@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_MoveTo::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// Rates how much a character wants to go to a place: only when a place was given.
// FUNCTION: 00803b20 ?GetDesire@State_MoveTo@sr@@UAENXZ
double State_MoveTo::GetDesire()
{
    if (m_goal != gaia::GetNowhere())
        return m_unknown2C;
    return 0.0f;
}

// Doubles the allowed distance to the goal when no way was found; gives up when it becomes larger than 12.
// FUNCTION: 00803bb0 ?OnNoPath@State_MoveTo@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_MoveTo::OnNoPath(const Adept::ReceiverMessage* message)
{
    m_radius *= 2.0;
    if (m_radius > 12.0f)
        m_goal = gaia::GetNowhere();
}

// FUNCTION: 00803c30 ?Create@State_MoveTo@sr@@SAPAXW4HandlePool@@@Z
void* State_MoveTo::Create(HandlePool pool) { return new (pool) State_MoveTo(s_class); }

// What it asks the model of the character is not used.
// FUNCTION: 00803c60 ?FinishStep@State_MoveTo@sr@@UAEXXZ
void State_MoveTo::FinishStep()
{
    Adept::Entity* character = ((srAI*)m_owner.LookUp())->GetEntity()->m_character.LookUp();
    if (character->IsA<Biped>())
        ((Biped*)character)->GetUnknown9C9(((Biped*)character)->GetBipedModel());
}

// Forgets the goal once the character has come close enough.
// FUNCTION: 00803d10 ?OnReachedDestination@State_MoveTo@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_MoveTo::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    Vec3 place = owner->GetTransform().position;
    place.y = place.y - owner->GetEntity()->m_unknown14C;
    Vec3 offset = GetDifference(m_goal, place);
    if (offset.Dot(offset) < m_radius * m_radius)
        m_goal = gaia::GetNowhere();
}

// FUNCTION: 00803e80 ?RegisterClass@State_MoveTo@sr@@SAXXZ
void State_MoveTo::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_MoveTo", gaia::State::s_class, kClassGroupShadowrun, 96, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Takes over the place that a script has given to the AI and starts to walk there.
// FUNCTION: 00803f80 ?StartMove@State_MoveTo@sr@@AAEXXZ
void State_MoveTo::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->IsForced(GetControlMode()))
    {
        Adept::MessagePlace place = owner->GetOwnScriptPlace();
        m_goal = Vec3(place.x, place.y, place.z);
    }
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    const Matrix4x3& from = owner->GetTransform();
    owner->GetMovement()->Start(from.position, m_goal, 6, owner->GetPathFlags(), obstacles, m_radius, 0, 0, 0);
}

// Starts to walk again when the character stands, and sets the speed.
// FUNCTION: 008040d0 ?Update@State_MoveTo@sr@@UAE_NXZ
bool State_MoveTo::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        if (owner->GetMovement()->GetState() == 0)
            StartMove();
        float speed = GetSpeed(owner->GetTeam());
        owner->UpdateMovement(speed);
    }
    return true;
}

// Starts to go to the place and looks there.
// FUNCTION: 00804140 ?Enter@State_MoveTo@sr@@UAEXXZ
void State_MoveTo::Enter()
{
    State::Enter();
    m_radius = 1.5f;
    if (m_goal != gaia::GetNowhere())
        ((srAI*)m_owner.Get())->LookAt(m_goal, 2.0f);
    StartMove();
}
}
// INLINE: 008039c0 ??_9State_MoveTo@sr@@$BFM@AE
// INLINE: 008039d0 ??_9State_MoveTo@sr@@$BGA@AE
// INLINE: 00803a00 ??$IsA@VState_MoveTo@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_MoveTo>() const;
