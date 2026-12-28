// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Evade.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0081fdc0-0x0082099a in the exe.
// Not here: Update (0x008201b0). It matches to 91%: one register is saved earlier in the exe, and no natural wording was found for it.
#include "State_Evade.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Evade::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 0 };       // 0x00f51660
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011036e4
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Evade::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Evade::OnNoPath },
};

// FUNCTION: 0081fdc0 ?UnregisterClass@State_Evade@sr@@SAXXZ
void State_Evade::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0081fde0 ??1State_Evade@sr@@UAE@XZ
// FUNCTION: 0081fee0 ??_GState_Evade@sr@@UAEPAXI@Z
State_Evade::~State_Evade()
{
    if (m_search)
        m_search->Delete();
}

// FUNCTION: 0081fe50 ?GetDesire@State_Evade@sr@@UAENXZ
double State_Evade::GetDesire()
{
    return 0.0f;
}

// The character is out of danger: the state is done.
// FUNCTION: 0081fe60 ?OnReachedDestination@State_Evade@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Evade::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    m_isDone = true;
}

// There is no way out: the state is done as well.
// FUNCTION: 0081fe70 ?OnNoPath@State_Evade@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Evade::OnNoPath(const Adept::ReceiverMessage* message)
{
    m_isDone = true;
}

// FUNCTION: 0081fe80 ?Vf41@State_Evade@sr@@UAEXHH@Z
void State_Evade::Vf41(int unknown1, int unknown2) {}

// Would find a place outside of a danger zone. ORIGINAL BUG: it is empty and always returns no place.
// FUNCTION: 0081ff10 ?GetWayOut@State_Evade@sr@@AAE?AUVec3@@PAVAI@gaia@@MH_N@Z
Vec3 State_Evade::GetWayOut(gaia::AI* owner, float radius, int level, bool unknown)
{
    return gaia::GetNowhere();
}

// FUNCTION: 0081ff70 ??0State_Evade@sr@@QAE@PAVClassData@@@Z
State_Evade::State_Evade(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 2;
    m_priority = 3;
    m_unknown2C = 1000.0f;
    m_startTime = 0.0f;
    m_distances.m_high = 8.0f;
    m_isDone = false;
    m_rolls = false;
    m_distances.m_low = 5.0f;
    m_acts = false;
    m_search = ::new gaia::Search;
}

// FUNCTION: 00820090 ?Load@State_Evade@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Evade::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_chance);
        if (key.IsFromVersion(1))
            IO::Read(stream, m_rolls);
        if (key.GetVersion() >= 3 && key.GetVersion() < 4)
        {
            bool unused;
            IO::Read(stream, unused);
        }
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_distances);
            IO::Read(stream, m_acts);
        }
    }
}

// FUNCTION: 00820150 ?Save@State_Evade@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Evade::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_chance);
        IO::Write(stream, m_rolls);
        IO::Write(stream, m_distances);
        IO::Write(stream, m_acts);
    }
}

// Leaves the state and lets the character move freely again.
// FUNCTION: 00820410 ?Leave@State_Evade@sr@@UAEXXZ
void State_Evade::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->SetCanMove(true);
    m_isDone = false;
    m_chance.SetResult((float)owner->GetOwnTime(), false);
}

// Looks for the danger zone in which the character stands and sends it out of there. As GetWayOut never finds a place, the state is
// always done at once.
// FUNCTION: 00820480 ?FindWayOut@State_Evade@sr@@AAEXXZ
void State_Evade::FindWayOut()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_isInZone = false;
    m_goal = gaia::GetNowhere();
    const Vec3& place = owner->GetTransform().position;
    gaia::AIStimulus* stimulus = owner->GetStimulus();
    for (gaia::AIStimulus::DangerZones::const_iterator i = stimulus->GetDangerZones().begin(); i != stimulus->GetDangerZones().end(); ++i)
    {
        gaia::DangerZone* zone = *i;
        float distanceSquared = (place - zone->m_place).LengthSquared();
        if (distanceSquared < zone->m_radius * zone->m_radius)
        {
            m_goal = GetWayOut(owner, zone->m_radius, zone->m_level, zone->m_unknown18);
            if (m_goal != gaia::GetNowhere())
            {
                const Matrix4x3& transform = owner->GetTransform();
                gaia::AIMap::PositionList* none = 0;
                owner->GetMovement()->Start(transform.position, m_goal, 10, owner->GetPathFlags(), *none, 0.0f, 0, 0, 0);
                m_isInZone = zone->m_unknown18;
            }
            break;
        }
    }
    if (m_goal == gaia::GetNowhere())
    {
        m_chance.SetResult((float)owner->GetOwnTime(), false);
        m_isDone = true;
    }
}

// FUNCTION: 008207b0 ?Create@State_Evade@sr@@SAPAXW4HandlePool@@@Z
void* State_Evade::Create(HandlePool pool) { return new (pool) State_Evade(s_class); }

// Enters the state, notes the time and looks for the danger. The character only runs when they are inside the zone.
// FUNCTION: 008207e0 ?Enter@State_Evade@sr@@UAEXXZ
void State_Evade::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_isDone = false;
    m_startTime = (float)owner->GetOwnTime();
    owner->GetEmotion()->Vf03(1);
    owner->GetEntity()->UpdateTimeLimit();
    FindWayOut();
    if (m_isInZone)
        GetWayOut(owner, 0.0f, 0, false);
}

// FUNCTION: 008208a0 ?RegisterClass@State_Evade@sr@@SAXXZ
void State_Evade::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Evade", gaia::State::s_class, kClassGroupShadowrun, 281, 6, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}
}
// INLINE: 0081feb0 ??_9State_Evade@sr@@$BFM@AE
// INLINE: 0081fec0 ??_9State_Evade@sr@@$BGA@AE
// INLINE: 0081fed0 ??$IsA@VState_Evade@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Evade>() const;
