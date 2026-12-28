// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Ghost.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008181f0-0x00818707 in the exe.
#include "Bot_Ghost.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Ghost::s_class;

static const unsigned short s_versions[] = { 0, 3, 0 };                // 0x00f50ad8

// FUNCTION: 008181f0 ?UnregisterClass@Bot_Ghost@sr@@SAXXZ
void Bot_Ghost::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00818210 ??1Bot_Ghost@sr@@UAE@XZ
// FUNCTION: 00818230 ??_GBot_Ghost@sr@@UAEPAXI@Z
Bot_Ghost::~Bot_Ghost() {}

// FUNCTION: 00818260 ??0Bot_Ghost@sr@@QAE@PAVClassData@@@Z
Bot_Ghost::Bot_Ghost(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 2000.0f;
    m_chance.SetInterval(8.0f);
    m_controlMode = 0;
    m_priority = 2;
    m_chance.SetChance(0.3f);
}

// FUNCTION: 008182c0 ?Load@Bot_Ghost@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Ghost::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
            IO::Read(stream, m_chance);
    }
}

// FUNCTION: 00818320 ?Save@Bot_Ghost@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Ghost::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_chance);
}

// Turns the bot into smoke as soon as the magic can be used.
// FUNCTION: 00818350 ?Update@Bot_Ghost@sr@@UAE_NXZ
bool Bot_Ghost::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->CanUseSlot(4))
    {
        owner->UseSlot(4);
        m_chance.SetResult((float)owner->GetOwnTime(), false);
    }
    return true;
}

// Rates how much a bot wants to turn into smoke: when it is hurt and somebody else shoots at it, or when it stands outside of its
// area and an enemy does not see it.
// FUNCTION: 008183d0 ?GetDesire@Bot_Ghost@sr@@UAENXZ
double Bot_Ghost::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target;
    if (!owner->GetSrEntity()->m_isTechBusy && owner->GetSrEntity()->m_unknown1E7 && owner->CanUseSlot(4) && (target = owner->GetVisibleEnemyTarget()) != 0)
    {
        if (owner->GetStimulus()->WasHurtWithin(2.0f))
        {
            gaia::Threat* attacker = owner->GetStimulus()->GetLastAttacker();
            if (attacker && attacker != target && owner->GetEntity()->GetHealthShare() < 0.5f && ((srThreat*)target)->GetHealthShare() > 0.5f)
            {
                double time = owner->GetOwnTime();
                if (m_chance.Roll(time, 1.0f))
                    return m_unknown2C;
            }
        }
        if (target->GetUnknown440() && target->GetLevel() == 0 && !target->SeesOwner() && owner->GetStimulus()->WasHurtWithin(2.0f))
        {
            gaia::AreaOfOperation* area = owner->GetCurrentArea();
            if (area)
            {
                const Matrix4x3& transform = owner->GetTransform();
                if (!area->Contains(transform.position, 0.0f))
                {
                    double time = owner->GetOwnTime();
                    if (m_chance.Roll(time, 1.0f))
                        return m_unknown2C;
                }
            }
        }
    }
    return 0.0f;
}

// FUNCTION: 00818590 ?Create@Bot_Ghost@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Ghost::Create(HandlePool pool) { return new (pool) Bot_Ghost(s_class); }

// FUNCTION: 00818610 ?RegisterClass@Bot_Ghost@sr@@SAXXZ
void Bot_Ghost::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Ghost", gaia::State::s_class, kClassGroupShadowrun, 485, 3, s_versions, Create, 0, 0);
}
}
// INLINE: 00818220 ??$IsA@VBot_Ghost@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Ghost>() const;
