// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_MoveToUncover.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00837510-0x00837fea in the exe.
#include "State_MoveToUncover.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_MoveToUncover::s_class;

static const unsigned short s_versions[] = { 0, 1, 39080 };            // 0x00f541d4
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103dc0
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_MoveToUncover::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_MoveToUncover::OnNoPath },
};

// FUNCTION: 00837510 ?UnregisterClass@State_MoveToUncover@sr@@SAXXZ
void State_MoveToUncover::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00837530 ??1State_MoveToUncover@sr@@UAE@XZ
// FUNCTION: 00837620 ??_GState_MoveToUncover@sr@@UAEPAXI@Z
State_MoveToUncover::~State_MoveToUncover()
{
    if (m_search)
        m_search->Delete();
}

// FUNCTION: 008375a0 ?OnReachedDestination@State_MoveToUncover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_MoveToUncover::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 008375b0 ?OnNoPath@State_MoveToUncover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_MoveToUncover::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00837650 ??0State_MoveToUncover@sr@@QAE@PAVClassData@@@Z
State_MoveToUncover::State_MoveToUncover(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_unknown2C = 1000.0f;
    m_speedFactor = 1.0f;
    m_hasLooked = false;
    m_dangerPlace = gaia::GetNowhere();
    m_chance.SetInterval(5.0f);
    m_chance.SetChance(1.0f);
    m_search = ::new gaia::Search;
}

// FUNCTION: 008377b0 ?Load@State_MoveToUncover@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_MoveToUncover::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_speedFactor);
        if (key.IsFromVersion(1))
            IO::Read(stream, m_chance);
    }
}

// FUNCTION: 00837820 ?Save@State_MoveToUncover@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_MoveToUncover::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_speedFactor);
        IO::Write(stream, m_chance);
    }
}

// On its way it looks for the last point from which the opponent can be seen. When it comes near that point it gets ready to fight and
// marks a danger zone there.
// FUNCTION: 00837860 ?Update@State_MoveToUncover@sr@@UAE_NXZ
bool State_MoveToUncover::Update()
{
    State::Update();
    if (!m_isActive)
        goto done;
    {
        srAI* owner = (srAI*)m_owner.Get();
        if (owner->GetOwnTime() > m_nextTime)
            m_nextTime = owner->GetOwnTime() + 1.0;
        gaia::Threat* target = owner->GetEnemyTarget();
        if (target)
        {
            if (owner->GetMovement()->IsPathReady())
            {
                if (m_chance.Roll((float)owner->GetOwnTime(), 1.0f) && !m_hasLooked)
                {
                    m_hasLooked = true;
                    gaia::AIMap::Cell point = owner->GetMovement()->FindLastPointWithoutWay(target->GetPlace().position);
                    if (point != gaia::g_noCell)
                        m_dangerPlace = point.m_place;
                    else
                        m_dangerPlace = gaia::GetNowhere();
                }
                else if (m_dangerPlace != gaia::GetNowhere() && (owner->GetEntity()->m_transform.position - m_dangerPlace).LengthSquared() < 9.0f)
                {
                    owner->GetEmotion()->Vf03(3);
                    Vec3 way(GetDifference(target->GetPlace().position, m_dangerPlace));
                    way.Normalize();
                    Vec3 place(m_dangerPlace);
                    place += way;
                    owner->GetStimulus()->AddDangerZone(4.0f, place, 1.5f, 2, false);
                    m_dangerPlace = gaia::GetNowhere();
                }
            }
            if (target->GetUnknown490() && target->GetUnknown460() < 0.4f)
                target->SetUnknown460(0.4f);
            float speed = GetSpeed(owner->GetTeam());
            owner->UpdateMovement(m_speedFactor * speed);
        }
    }
done:
    return true;
}

// Rates how much a character wants to do it: when it knows of an opponent that it does not see and that is not too far away.
// FUNCTION: 00837c10 ?GetDesire@State_MoveToUncover@sr@@UAENXZ
double State_MoveToUncover::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (owner->GetUnknown16A() && owner->GetEmotion()->GetMood() != 4 && target != 0 && !target->IsVisible()
        && owner->GetEmotion()->GetMood() == 2 && !owner->GetStimulus()->WasHurtWithin(2.0f) && target->GetLevel() <= 2
        && target->GetUnknown460() <= 0.5f)
    {
        double distance = target->GetOffset().CallGetDistance();
        float limit = owner->Vf82().m_high * 2.0f;
        if (distance < limit)
            return m_unknown2C;
    }
    return 0.0f;
}

// Ends the search for a spot with a view of the hidden opponent.
// FUNCTION: 00837d30 ?Leave@State_MoveToUncover@sr@@UAEXXZ
void State_MoveToUncover::Leave()
{
    State::Leave();
    ((srAI*)m_owner.LookUp())->SetCanMove(true);
    m_unknown40 = 0;
}

// Does nothing in this version but look up the owner.
// FUNCTION: 00837da0 ?CheckOwner@State_MoveToUncover@sr@@AAEXXZ
void State_MoveToUncover::CheckOwner()
{
    m_owner.LookUp();
}

// FUNCTION: 00837dd0 ?Create@State_MoveToUncover@sr@@SAPAXW4HandlePool@@@Z
void* State_MoveToUncover::Create(HandlePool pool) { return new (pool) State_MoveToUncover(s_class); }

// Starts the search for a spot with a view of the hidden opponent.
// FUNCTION: 00837e00 ?Enter@State_MoveToUncover@sr@@UAEXXZ
void State_MoveToUncover::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetEmotion()->Vf03(1);
    m_hasLooked = false;
    m_dangerPlace = gaia::GetNowhere();
    m_nextTime = owner->GetOwnTime() + 1.0;
    CheckOwner();
}

// FUNCTION: 00837ef0 ?RegisterClass@State_MoveToUncover@sr@@SAXXZ
void State_MoveToUncover::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_MoveToUncover", gaia::State::s_class, kClassGroupShadowrun, 230, 3, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}
}
// INLINE: 008375e0 ??_9State_MoveToUncover@sr@@$BFM@AE
// INLINE: 008375f0 ??_9State_MoveToUncover@sr@@$BGA@AE
// INLINE: 00837610 ??$IsA@VState_MoveToUncover@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_MoveToUncover>() const;
