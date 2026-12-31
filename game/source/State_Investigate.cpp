// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Investigate.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0083b8c0-0x0083c6ca in the exe.
#include "State_Investigate.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "GameClock.h"
#include "SrAI.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace sr
{
Adept::ReceiverClassData* State_Investigate::s_class;

static const unsigned short s_versions[] = { 0, 1, 2706 };             // 0x00f54450
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103e44
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Investigate::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Investigate::OnNoPath },
};

// FUNCTION: 0083b8c0 ?UnregisterClass@State_Investigate@sr@@SAXXZ
void State_Investigate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0083b8e0 ??1State_Investigate@sr@@UAE@XZ
// FUNCTION: 0083bda0 ??_GState_Investigate@sr@@UAEPAXI@Z
State_Investigate::~State_Investigate()
{
    if (m_search)
        m_search->Delete();
}

// FUNCTION: 0083b970 ?GetUnknownE0@State_Investigate@sr@@ABEMXZ
float State_Investigate::GetUnknownE0() const
{
    if (m_unknown40)
        return m_unknownEC;
    if (m_unknown41)
        return m_unknownFC;
    return m_unknownE0;
}

// FUNCTION: 0083b9a0 ?GetUnknownE4@State_Investigate@sr@@ABEMXZ
float State_Investigate::GetUnknownE4() const
{
    if (m_unknown40)
        return m_unknownF0;
    if (m_unknown41)
        return m_unknown100;
    return m_unknownE4;
}

// FUNCTION: 0083b9d0 ?GetUnknownD8@State_Investigate@sr@@ABEMXZ
float State_Investigate::GetUnknownD8() const
{
    if (m_unknown40)
        return m_unknownC8[5];
    if (m_unknown41)
        return m_unknownC8[3];
    return m_unknownC8[4];
}

// FUNCTION: 0083ba00 ?GetUnknownCC@State_Investigate@sr@@ABEMXZ
float State_Investigate::GetUnknownCC() const
{
    if (m_unknown40)
        return m_unknownC8[2];
    if (m_unknown41)
        return m_unknownC8[0];
    return m_unknownC8[1];
}

// FUNCTION: 0083ba30 ?GetUnknown108@State_Investigate@sr@@ABEMXZ
float State_Investigate::GetUnknown108() const
{
    if (m_unknown40)
        return m_unknown108[1];
    if (m_unknown41)
        return m_unknown108[2];
    return m_unknown108[0];
}

// Has nothing of its own to do; always returns true.
// FUNCTION: 0083ba80 ?Update@State_Investigate@sr@@UAE_NXZ
bool State_Investigate::Update()
{
    State::Update();
    return true;
}

// FUNCTION: 0083baa0 ?GetDesire@State_Investigate@sr@@UAENXZ
double State_Investigate::GetDesire()
{
    return 0.0f;
}

// The character has come to the place: the state is done, if m_unknown44 (not understood) is set.
// FUNCTION: 0083bab0 ?OnReachedDestination@State_Investigate@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Investigate::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    if (m_unknown44 != 0)
        m_isDone = true;
}

// FUNCTION: 0083bac0 ?OnNoPath@State_Investigate@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Investigate::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 0083bad0 ?Vf41@State_Investigate@sr@@UAEXHH@Z
void State_Investigate::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0083bb30 ??0State_Investigate@sr@@QAE@PAVClassData@@@Z
State_Investigate::State_Investigate(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_unknownC8[0] = 3.0f;
    m_unknownC8[1] = 3.0f;
    m_unknownC8[2] = 3.0f;
    m_unknownC8[3] = 3.0f;
    m_unknownC8[4] = 3.0f;
    m_unknownC8[5] = 3.0f;
    m_unknownE0 = 30.0f;
    m_unknownE4 = 3.0f;
    m_unknownEC = 30.0f;
    m_unknownF0 = 3.0f;
    m_unknownFC = 30.0f;
    m_unknown100 = 3.0f;
    m_unknown108[0] = 10.0f;
    m_unknown108[1] = 10.0f;
    m_unknown108[2] = 10.0f;
    m_controlMode = 2;
    m_priority = 1;
    m_unknown40 = false;
    m_unknown41 = false;
    m_unknownA4 = false;
    m_unknownE8 = 0.3f;
    m_unknownF4 = 1.0f;
    m_unknownF8 = 0.3f;
    m_unknown104 = 0.3f;
    m_unknownB4 = false;
    m_unknownA8 = gaia::GetNowhere();
    m_unknown114 = false;
    m_unknown68 = gaia::GetNoOffset();
    m_search = ::new gaia::Search;
}

// Whether two directions differ by at most 60 degrees sideways. Also true when the way is too short. ORIGINAL BUG: a way in the direction of the negative axes counts as too short.
// FUNCTION: 0083bdd0 ?AreDirectionsNear@State_Investigate@sr@@AAE_NABUVec3@@00@Z
bool State_Investigate::AreDirectionsNear(const Vec3& a, const Vec3& b, const Vec3& way)
{
    if (way.x <= 0.10000000149011612 && way.z <= 0.10000000149011612)
        return true;
    float first = a.y;
    float second = b.y;
    return Angle_AreWithinTolerance(&second, &first, 1.0471976f);
}

// FUNCTION: 0083be40 ?Create@State_Investigate@sr@@SAPAXW4HandlePool@@@Z
void* State_Investigate::Create(HandlePool pool) { return new (pool) State_Investigate(s_class); }

// FUNCTION: 0083be70 ?Load@State_Investigate@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Investigate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownC8[0]);
        IO::Read(stream, m_unknownC8[1]);
        IO::Read(stream, m_unknownC8[2]);
        IO::Read(stream, m_unknownC8[3]);
        IO::Read(stream, m_unknownC8[4]);
        IO::Read(stream, m_unknownC8[5]);
        IO::Read(stream, m_unknownE0);
        IO::Read(stream, m_unknownE4);
        IO::Read(stream, m_unknownEC);
        IO::Read(stream, m_unknownF0);
        IO::Read(stream, m_unknownFC);
        IO::Read(stream, m_unknown100);
        IO::Read(stream, m_unknown108[0]);
        IO::Read(stream, m_unknown108[1]);
        IO::Read(stream, m_unknown108[2]);
        IO::Read(stream, m_unknownE8);
        IO::Read(stream, m_unknownF4);
        IO::Read(stream, m_unknownF8);
        IO::Read(stream, m_unknown104);
        if (key.IsFromVersion(1))
            IO::Read(stream, m_unknown114);
    }
}

// FUNCTION: 0083c030 ?Save@State_Investigate@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Investigate::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownC8[0]);
        IO::Write(stream, m_unknownC8[1]);
        IO::Write(stream, m_unknownC8[2]);
        IO::Write(stream, m_unknownC8[3]);
        IO::Write(stream, m_unknownC8[4]);
        IO::Write(stream, m_unknownC8[5]);
        IO::Write(stream, m_unknownE0);
        IO::Write(stream, m_unknownE4);
        IO::Write(stream, m_unknownEC);
        IO::Write(stream, m_unknownF0);
        IO::Write(stream, m_unknownFC);
        IO::Write(stream, m_unknown100);
        IO::Write(stream, m_unknown108[0]);
        IO::Write(stream, m_unknown108[1]);
        IO::Write(stream, m_unknown108[2]);
        IO::Write(stream, m_unknownE8);
        IO::Write(stream, m_unknownF4);
        IO::Write(stream, m_unknownF8);
        IO::Write(stream, m_unknown104);
        IO::Write(stream, m_unknown114);
    }
}

// Starts looking into something the bot has noticed.
// FUNCTION: 0083c1c0 ?Enter@State_Investigate@sr@@UAEXXZ
void State_Investigate::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_isDone = false;
    m_unknown40 = false;
    m_unknown41 = false;
    m_unknownB5 = false;
    m_check = -1;
    m_startTime = g_gameClock->GetExactTime();
    owner->GetSrEmotion()->ShowMood(6, 0, 0);
    if (!owner->Vf38())
        owner->GetSrEmotion()->Vf03(1);
    owner->GetEntity()->UpdateTimeLimit();
}

// Ends looking into something the bot has noticed and stops its way there.
// FUNCTION: 0083c270 ?Leave@State_Investigate@sr@@UAEXXZ
void State_Investigate::Leave()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->SetCanMove(true);
    owner->GetMovement()->Reset();
    m_unknown44 = 0;
    m_unknown46 = 0;
    if (m_check != -1)
    {
        owner->GetPlaceCheckResult(m_check);
        m_check = -1;
    }
    State::Leave();
}

// FUNCTION: 0083c5d0 ?RegisterClass@State_Investigate@sr@@SAXXZ
void State_Investigate::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Investigate", gaia::State::s_class, kClassGroupShadowrun, 203, 3, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}
}
// INLINE: 0083bb00 ??_9State_Investigate@sr@@$BFM@AE
// INLINE: 0083bb10 ??_9State_Investigate@sr@@$BGA@AE
// INLINE: 0083bb20 ??$IsA@VState_Investigate@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Investigate>() const;
