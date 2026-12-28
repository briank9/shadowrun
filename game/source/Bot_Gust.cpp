// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Gust.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00817ae0-0x008181e7 in the exe.
#include "Bot_Gust.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Gust::s_class;

static const unsigned short s_versions[] = { 0, 3, 4059 };             // 0x00f509a8

// FUNCTION: 00817ae0 ?UnregisterClass@Bot_Gust@sr@@SAXXZ
void Bot_Gust::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00817b00 ??1Bot_Gust@sr@@UAE@XZ
// FUNCTION: 00817b20 ??_GBot_Gust@sr@@UAEPAXI@Z
Bot_Gust::~Bot_Gust() {}

// FUNCTION: 00817b50 ??0Bot_Gust@sr@@QAE@PAVClassData@@@Z
Bot_Gust::Bot_Gust(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 2000.0f;
    m_chance.SetInterval(3.0f);
    m_controlMode = 0;
    m_priority = 2;
    m_chance.SetChance(0.5f);
    m_aimTime = 0.0f;
}

// FUNCTION: 00817bc0 ?Load@Bot_Gust@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Gust::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
            IO::Read(stream, m_chance);
    }
}

// FUNCTION: 00817c20 ?Save@Bot_Gust@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Gust::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_chance);
}

// Aims Gust at the place of a script or at the target and casts it once the bot faces the right way or has aimed for a moment.
// FUNCTION: 00817c50 ?Update@Bot_Gust@sr@@UAE_NXZ
bool Bot_Gust::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->IsForced(GetControlMode()))
    {
        Adept::MessagePlace place = owner->GetOwnScriptPlace();
        if ((const Vec3&)place != gaia::GetNowhere())
        {
            owner->LookAt((const Vec3&)place, 1.0f);
            float start = m_aimTime;
            float time = (float)owner->GetOwnTime();
            if (start + 1.0 < time)
            {
                m_aimTime = time;
                return true;
            }
            if (time > start + 0.5)
                owner->UseSlot(5);
            return true;
        }
    }
    gaia::Threat* target = owner->GetVisibleEnemyTarget();
    if (target)
    {
        if (fabs(target->GetOwnerOffset().GetYaw()) < 0.39269909262657166)
        {
            owner->UseSlot(5);
            return true;
        }
        Vec3 place(target->LookUpPlace().position);
        place.y -= 1.0;
        owner->LookAt(place, 1.0f);
        float start = m_aimTime;
        float time = (float)owner->GetOwnTime();
        if (start + 1.0 < time)
        {
            m_aimTime = time;
            return true;
        }
        if (time > start + 0.5)
            owner->UseSlot(5);
    }
    return true;
}

// Rates how much a bot wants to cast Gust: when an enemy sees it that could be pushed down a ledge or comes close, and chance decides.
// FUNCTION: 00817ed0 ?GetDesire@Bot_Gust@sr@@UAENXZ
double Bot_Gust::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (!owner->CanUseSlot(5))
        return 0.0f;
    srAIEntity* entity = owner->GetSrEntity();
    srThreat* target = (srThreat*)owner->GetVisibleEnemyTarget();
    if (target && target->SeesOwner())
    {
        float time = (float)owner->GetOwnTime();
        if (m_chance.Roll(time, 1.0f))
        {
            if ((!target->Vf04() && (!target->GetUnknown4D6() || entity->m_hasNoWeapon[0]) && (!target->GetUnknown4DA() || !(25.0 > target->GetUnknown290().m_distanceSquared)))
                || !(0.39269909262657166 > fabsf(target->GetUnknown3B0().GetUnknownAngles().yaw)))
            {
                if (!target->Vf0A() && !target->GetUnknown4D9())
                {
                    // The address of a passing value: only so does the code match.
                    const Angles* direction = &target->GetOffset().GetAngles();
                    int size = target->GetSize();
                    const Matrix4x3& place = target->GetPlace();
                    if (!gaia::g_worldAI->GetMap()->GetData()->IsLedgeNear(place.position, size, *direction))
                        return 0.0f;
                }
            }
            return m_unknown2C;
        }
    }
    return 0.0f;
}

// FUNCTION: 00818070 ?Create@Bot_Gust@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Gust::Create(HandlePool pool) { return new (pool) Bot_Gust(s_class); }

// FUNCTION: 008180f0 ?RegisterClass@Bot_Gust@sr@@SAXXZ
void Bot_Gust::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Gust", gaia::State::s_class, kClassGroupShadowrun, 487, 3, s_versions, Create, 0, 0);
}
}
// INLINE: 00817b10 ??$IsA@VBot_Gust@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Gust>() const;
// INLINE: 00802640 ?GetUnknownAngles@Offset@Threat@gaia@@QBE?AUAngles@@XZ
