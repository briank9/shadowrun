// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Minion.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00818950-0x00819097 in the exe.
#include "Bot_Minion.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrMission.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Minion::s_class;

static const unsigned short s_versions[] = { 0, 3, 34704 };            // 0x00f50d3c

// FUNCTION: 00818950 ?UnregisterClass@Bot_Minion@sr@@SAXXZ
void Bot_Minion::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00818970 ??1Bot_Minion@sr@@UAE@XZ
// FUNCTION: 008189b0 ??_GBot_Minion@sr@@UAEPAXI@Z
Bot_Minion::~Bot_Minion() {}

// Enters the state; nothing has been summoned yet.
// FUNCTION: 00818980 ?Enter@Bot_Minion@sr@@UAEXXZ
void Bot_Minion::Enter()
{
    State::Enter();
    m_hasSummoned = false;
}

// FUNCTION: 00818990 ?Shutdown@Bot_Minion@sr@@UAEXXZ
void Bot_Minion::Shutdown() {}

// FUNCTION: 008189e0 ??0Bot_Minion@sr@@QAE@PAVClassData@@@Z
Bot_Minion::Bot_Minion(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 0;
    m_priority = 2;
    m_chance.SetChance(0.5f);
    m_chance.SetInterval(1.0f);
    m_unknown2C = 1500.0f;
    m_aimTime = 0.0f;
    m_isAtTarget = false;
    m_place = gaia::GetNowhere();
    m_isPlaceClear = false;
    m_sightCheck = -1;
}

// FUNCTION: 00818ab0 ?Load@Bot_Minion@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Minion::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
            IO::Read(stream, m_chance);
    }
}

// FUNCTION: 00818b10 ?Save@Bot_Minion@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Minion::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_chance);
}

// Rates how much a bot wants to summon a minion: next to a slow target, or at a place nearby to guard it.
// FUNCTION: 00818b40 ?GetDesire@Bot_Minion@sr@@UAENXZ
double Bot_Minion::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (!((srGameType*)g_gameType)->IsRoundRunning() || !owner->CanUseSlot(0) || entity->m_hasMinion)
        return 0.0f;
    if (!m_chance.Roll((float)owner->GetOwnTime(), 1.0f))
        return 0.0f;
    gaia::Threat* target;
    if (m_isActive && ((m_hasSummoned && owner->GetOwnTime() - m_unknown50 < 0.5) || !m_hasSummoned))
        goto rate;
    target = owner->GetVisibleTarget(true);
    if (target && target->IsAlive() && target->GetLevel() < 9 && target->IsKnown() && owner->GetEmotion()->GetUnknown0C() >= 1 && target->IsVisible()
        && target->SeesOwner() && target->GetVelocity().LengthSquared() < 4.0f)
    {
        m_isAtTarget = true;
    rate:
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
    }
    if (m_place == gaia::GetNowhere())
    {
        const Matrix4x3& transform = owner->GetTransform();
        if (!((srMission*)g_mission)->FindMinionPlace(transform.position, m_place))
            m_place = gaia::GetNowhere();
        m_isPlaceClear = false;
    }
    else if (m_sightCheck != -1)
    {
        switch (owner->GetSightCheckResult(m_sightCheck))
        {
        case 0:
        case 3:
            m_sightCheck = -1;
            m_place = gaia::GetNowhere();
            m_isPlaceClear = false;
            break;
        case 1:
            m_sightCheck = -1;
            m_isPlaceClear = true;
            break;
        }
    }
    else
    {
        unsigned short nobody = 0;
        m_sightCheck = owner->RequestSightCheck(m_place, nobody, owner->GetEntity()->m_transform.position, owner->GetEntity()->m_unknown173, &m_isPlaceClear);
    }
    if (m_isPlaceClear)
    {
        m_isAtTarget = false;
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
    }
    return 0.0f;
}

// Looks at the chosen place and summons the minion after a moment.
// FUNCTION: 00818da0 ?Update@Bot_Minion@sr@@UAE_NXZ
bool Bot_Minion::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (owner->IsForced(GetControlMode()))
    {
        Adept::MessagePlace place = owner->GetOwnScriptPlace();
        m_place = (const Vec3&)place;
        m_isPlaceClear = true;
        m_isAtTarget = false;
    }
    if (m_isAtTarget)
    {
        gaia::Threat* target = owner->GetVisibleTarget(true);
        if (target)
        {
            if (owner->GetOwnTime() > m_aimTime + 2.0)
            {
                Vec3 place;
                place = target->GetPlace().position;
                place.y = place.y - target->GetHeight();
                owner->LookAt(place, 1.5f);
                m_aimTime = (float)owner->GetOwnTime();
            }
            if (owner->GetOwnTime() > m_aimTime + 1.0)
            {
                owner->UseSlot(0);
            }
        }
    }
    else if (m_isPlaceClear)
    {
        if (owner->GetOwnTime() > m_aimTime + 2.0)
        {
            owner->LookAt(m_place, 1.5f);
            m_aimTime = (float)owner->GetOwnTime();
        }
        if (owner->GetOwnTime() > m_aimTime + 1.0)
        {
            owner->UseSlot(0);
            m_hasSummoned = true;
        }
    }
    return true;
}

// FUNCTION: 00818f70 ?Create@Bot_Minion@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Minion::Create(HandlePool pool) { return new (pool) Bot_Minion(s_class); }

// FUNCTION: 00818fa0 ?RegisterClass@Bot_Minion@sr@@SAXXZ
void Bot_Minion::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Minion", gaia::State::s_class, kClassGroupShadowrun, 481, 3, s_versions, Create, 0, 0);
}
}
// INLINE: 008189a0 ??$IsA@VBot_Minion@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Minion>() const;
