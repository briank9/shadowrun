// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Team.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00815030-0x008157f2 in the exe.
#include "Bot_Team.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Team::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f505f8
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011034ec
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Team::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Team::OnNoPath },
};

// FUNCTION: 00815030 ?UnregisterClass@Bot_Team@sr@@SAXXZ
void Bot_Team::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00815050 ??0Bot_Team@sr@@QAE@PAVClassData@@@Z
Bot_Team::Bot_Team(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 2;
    m_priority = 4;
    m_unknown2C = 1500.0f;
    m_unknown40 = 0;
}

// FUNCTION: 00815090 ??1Bot_Team@sr@@UAE@XZ
// FUNCTION: 008151a0 ??_GBot_Team@sr@@UAEPAXI@Z
Bot_Team::~Bot_Team() {}

// Enters the state: 1.5 metres are close enough, and the old times are so long ago that new places are chosen at once.
// FUNCTION: 008150a0 ?Enter@Bot_Team@sr@@UAEXXZ
void Bot_Team::Enter()
{
    m_radius = 1.5f;
    m_lookTime = -500.0;
    m_placeTime = -500.0;
    State::Enter();
}

// FUNCTION: 008150d0 ?OnReachedDestination@Bot_Team@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Team::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 008150e0 ?Vf41@Bot_Team@sr@@UAEXHH@Z
void Bot_Team::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00815140 ?Create@Bot_Team@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Team::Create(HandlePool pool) { return new (pool) Bot_Team(s_class); }

// FUNCTION: 008151d0 ?Load@Bot_Team@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Team::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00815200 ?Save@Bot_Team@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Team::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00815230 ?RegisterClass@Bot_Team@sr@@SAXXZ
void Bot_Team::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Team", gaia::State::s_class, kClassGroupShadowrun, 648, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Rates how much a bot wants to take the place its squad gave it: only while the squad holds places and no target is close.
// FUNCTION: 00815330 ?GetDesire@Bot_Team@sr@@UAENXZ
double Bot_Team::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srSquad* squad = owner->GetSrSquad().LookUp();
    if (squad == 0)
        return 0.0f;
    if (squad->GetOrder() != srSquad::kOrderHoldPlaces)
        return 0.0f;
    if (!squad->TakePlace(owner))
        return 0.0f;
    gaia::Threat* target = owner->GetTarget(true);
    if (target && target->GetLevel() <= 1)
        return 0.0f;
    float desire = m_unknown2C;
    m_unknown40 = 1;
    return owner->ApplySquadWeight(this, desire, Vec3::Zero());
}

// No way to the place: doubles the distance that counts as close enough, up to 12 metres.
// FUNCTION: 00815420 ?OnNoPath@Bot_Team@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Team::OnNoPath(const Adept::ReceiverMessage* message)
{
    m_owner.LookUp();
    m_radius = (float)(m_radius * 2.0);
    if (m_radius > 12.0f)
        m_radius = 12.0f;
}

// Sends the bot to its place.
// FUNCTION: 00815480 ?StartMove@Bot_Team@sr@@AAEXXZ
void Bot_Team::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srSquad* squad = owner->GetSrSquad().LookUp();
    gaia::AIMap::PositionList obstacles;
    const Vec3& place = squad->GetPlace(owner, m_placeTime);
    owner->CollectObstacles(obstacles);
    const Matrix4x3& from = owner->GetTransform();
    owner->GetMovement()->Start(from.position, place, 6, owner->GetPathFlags(), obstacles, m_radius, 0, 0, 0);
}

// Goes to the place that the squad has for the bot when it is more than 5 metres away from it, and looks at the point that it shall watch.
// FUNCTION: 008155d0 ?Update@Bot_Team@sr@@UAE_NXZ
bool Bot_Team::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    srSquad* squad = owner->GetSrSquad().LookUp();
    if (!owner->GetMovement()->GetState())
    {
        const Vec3& place = squad->GetPlace(owner, m_placeTime);
        if ((owner->GetTransform().position - place).Length() > 5.0f)
            StartMove();
    }
    const Vec3& lookPlace = squad->GetLookPlace(owner, m_lookTime);
    const Matrix4x3& transform = owner->GetTransform();
    gaia::Threat::Offset offset(transform, lookPlace);
    Angles direction;
    direction.SetFromDirection(offset.m_unknown6C);
    owner->TurnTo(Vec3(direction.pitch, direction.yaw, direction.roll));
    float speed = GetSpeed(owner->GetTeam());
    owner->UpdateMovement(speed);
    return true;
}
}
// INLINE: 00815110 ??_9Bot_Team@sr@@$BFM@AE
// INLINE: 00815120 ??_9Bot_Team@sr@@$BGA@AE
// INLINE: 00815130 ??$IsA@VBot_Team@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Team>() const;
