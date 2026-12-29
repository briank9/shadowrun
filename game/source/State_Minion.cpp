// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Minion.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00800130-0x00800c16 in the exe.
// Left out: StartMove (0x008005d0), it differs in the order of two instructions.
#include "State_Minion.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "SrGameType.h"

namespace sr
{
Adept::ReceiverClassData* State_Minion::s_class;

static const unsigned short s_versions[] = { 0, 3, 31976 };            // 0x00f4e784
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103028
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Minion::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Minion::OnNoPath },
};

// FUNCTION: 00800130 ?UnregisterClass@State_Minion@sr@@SAXXZ
void State_Minion::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00800150 ??0State_Minion@sr@@QAE@PAVClassData@@@Z
State_Minion::State_Minion(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_unknown2C = 1000.0f;
    m_farSpeed = 0.5f;
    m_priority = 1;
    m_isNew = true;
    m_moveTime = 0.0f;
    m_elapsedTime = 0.0f;
    m_isNear = false;
}

// FUNCTION: 008001b0 ??1State_Minion@sr@@UAE@XZ
// FUNCTION: 008002b0 ??_GState_Minion@sr@@UAEPAXI@Z
State_Minion::~State_Minion() {}

// FUNCTION: 008001c0 ?Leave@State_Minion@sr@@UAEXXZ
void State_Minion::Leave() { State::Leave(); }

// FUNCTION: 008001d0 ?OnReachedDestination@State_Minion@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Minion::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// There is no way to the place: chooses another one with the next step.
// FUNCTION: 008001e0 ?OnNoPath@State_Minion@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Minion::OnNoPath(const Adept::ReceiverMessage* message)
{
    m_moveTime = 0.0f;
}

// FUNCTION: 00800240 ?Create@State_Minion@sr@@SAPAXW4HandlePool@@@Z
void* State_Minion::Create(HandlePool pool) { return new (pool) State_Minion(s_class); }

// FUNCTION: 008002e0 ?RegisterClass@State_Minion@sr@@SAXXZ
void State_Minion::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Minion", gaia::State::s_class, kClassGroupShadowrun, 614, 3, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// FUNCTION: 008003e0 ?Load@State_Minion@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Minion::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
            IO::Read(stream, m_farSpeed);
    }
}

// FUNCTION: 00800440 ?Save@State_Minion@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Minion::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_farSpeed);
}

// Rates how much a minion wants to act by itself: not with a magician near or an enemy close. Notes where the magician is.
// FUNCTION: 00800470 ?GetDesire@State_Minion@sr@@UAENXZ
double State_Minion::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    Adept::Entity* magician = owner->GetMagician();
    if (magician)
    {
        gaia::AI* magicianAI = (gaia::AI*)magician->GetAI().Get();
        gaia::Threat* threat = owner->FindThreat(magicianAI, true);
        if (threat)
        {
            srGameType* gameType = (srGameType*)g_gameType;
            if (!threat->GetUnknown446() || gameType->IsOwnCharacter(owner->GetEntity()->GetCharacter()))
            {
                threat->MakeKnown();
                owner->GetMagicianPlace() = Vec3(threat->LookUpPlace().position);
                if (owner->HasFullyNoticedTarget())
                    owner->SetScriptTarget(0);
            }
            else
                owner->SetScriptTarget(0);
        }
    }
    owner->GetTransform();
    if (magician)
        return 0.0f;
    gaia::Threat* target = owner->GetVisibleEnemyTarget();
    if (target && target->GetUnknown460() > 0.5f && target->GetLevel() <= 2)
        return 0.0f;
    return m_unknown2C;
}

// Picks new ways, chooses the pose and moves faster or slower with the distance.
// FUNCTION: 00800950 ?Update@State_Minion@sr@@UAE_NXZ
bool State_Minion::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        srAIEntity* entity = owner->GetSrEntity();
        m_elapsedTime += owner->GetStepTime();
        Angles direction;
        if (m_elapsedTime > m_moveTime && !owner->GetMovement()->GetState())
            StartMove();
        else if (owner->GetMovement()->IsPathReady() && !owner->GetDirectionToPoint(direction))
        {
            if (!m_isNear && owner->GetMovement()->GetPathLength() > 12.0f)
                StartMove();
            if (owner->IsWayTooLong(entity->m_unknown1DC == 4))
            {
                if (entity->m_unknown1DC != 4)
                    entity->PlayAction(2, 4, entity->m_stance, 1.0f, 1.0f);
            }
            else if (entity->m_unknown1DC != 1)
                entity->PlayAction(3, 1, entity->m_stance, 1.0f, 1.0f);
        }
        float speed = GetSpeed(owner->GetTeam());
        if (owner->GetMovement()->IsPathReady())
        {
            const gaia::AIMap::Cell& start = owner->GetMovement()->GetStart();
            const Vec3& place = owner->GetTransform().position;
            Vec3 offset = place - start.m_place;
            if (offset.LengthSquared() > 64.0f)
                speed = m_farSpeed;
        }
        owner->UpdateMovementAndTurn(speed, false);
    }
    return true;
}

// Starts the state and picks the first move.
// FUNCTION: 00800b70 ?Enter@State_Minion@sr@@UAEXXZ
void State_Minion::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    Angles direction;
    if (owner->GetMagician() == 0 && !m_isNew && entity->m_unknown1DC == 3 && !owner->GetDirectionToPoint(direction))
        owner->GetSrEntity()->PlayAction(0x2d, 1, 1, 1.0f, 1.0f);
    m_isNew = false;
    StartMove();
}
}
// INLINE: 00800210 ??_9State_Minion@sr@@$BFM@AE
// INLINE: 00800220 ??_9State_Minion@sr@@$BGA@AE
// INLINE: 00800230 ??$IsA@VState_Minion@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Minion>() const;
