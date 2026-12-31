// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIEmotion.cpp - the name follows from the class gaia::AIEmotion. The functions are at 0x005f7600-0x005f7c4f in the exe.
#include "AIEmotion.h"
#include "AIEntity.h"
#include "MoverAI.h"
#include "Platoon.h"
#include "Threat.h"
#include "UserConstants.h"

namespace gaia
{
static __forceinline unsigned short GetId(Threat* threat) { return threat == 0 ? 0 : threat->GetObjectId(); }

// FUNCTION: 005f7820 ??0AIEmotion@gaia@@QAE@PAVMoverAI@1@@Z
AIEmotion::AIEmotion(MoverAI* owner)
{
    m_owner = owner;
    m_mood = 0;
    m_causes = 0;
    m_cause = kCauseNone;
    m_flags = 0;
    m_unknown0C = 0;
    m_unknown24 = 0;
    m_unknown28 = 0;
    m_causeId = 0;
    m_causesId = 0;
}

// FUNCTION: 005f7620 ??1AIEmotion@gaia@@UAE@XZ
// FUNCTION: 005f7860 ??_GAIEmotion@gaia@@UAEPAXI@Z
AIEmotion::~AIEmotion()
{
    m_causeId = 0;
    m_causesId = 0;
}

// Back to the start: no mood, no causes.
// FUNCTION: 005f7640 ?Reset@AIEmotion@gaia@@UAEXXZ
void AIEmotion::Reset()
{
    m_mood = 0;
    m_causes = 0;
    m_cause = kCauseNone;
    m_flags = 0;
    m_unknown0C = 0;
    m_unknown24 = 0;
    m_unknown28 = 0;
    m_causeId = 0;
    m_causesId = 0;
}

// Mood 8 is for the dead.
// FUNCTION: 005f7660 ?SetMood@AIEmotion@gaia@@QAEXH@Z
void AIEmotion::SetMood(int mood)
{
    if (m_mood == 8)
        return;
    m_cause = kCauseNone;
    m_causeId = 0;
    m_causes = 0;
    m_causesId = 0;
    m_flags = 0;
    m_unknown24 = 0;
    switch (mood)
    {
    case 1:
        m_unknown0C = 0;
        break;
    case 2:
        if (m_mood != 2)
            m_owner->RemoveOldThreats();
        break;
    }
    m_mood = mood;
}

// Forgets which objects the causes are about, but keeps the causes.
// FUNCTION: 005f76d0 ?Vf02@AIEmotion@gaia@@UAEXXZ
void AIEmotion::Vf02()
{
    m_causeId = 0;
    m_causesId = 0;
}

// Notes a cause. The object of the highest cause is kept with it.
// FUNCTION: 005f76e0 ?AddCause@AIEmotion@gaia@@QAEXHPAVThreat@2@@Z
void AIEmotion::AddCause(int cause, Threat* threat)
{
    if (!(m_causes & cause))
    {
        if (cause > (int)m_causes)
            m_causesId = GetId(threat);
        m_causes |= cause;
    }
}

// The highest of the given causes that it has; there are 18 of them at most.
// FUNCTION: 005f7720 ?FindCause@AIEmotion@gaia@@QBEHI@Z
int AIEmotion::FindCause(unsigned causes) const
{
    int i = 17;
    for (;;)
    {
        unsigned cause = 1u << i;
        if ((causes & cause) != 0 && (m_causes & cause) != 0)
            break;
        i--;
        if (i < 0)
            return 0;
    }
    return 1u << i;
}

// Sets flags in addition to those that are set.
// FUNCTION: 005f7760 ?AddFlags@AIEmotion@gaia@@QAEXI@Z
void AIEmotion::AddFlags(unsigned flags) { m_flags |= flags; }

// FUNCTION: 005f7770 ?GetHighestFlag@AIEmotion@gaia@@QBEHXZ
int AIEmotion::GetHighestFlag() const
{
    for (int i = 4; i >= 0; i--)
    {
        if (m_flags & (1u << i))
            return 1 << i;
    }
    return 0;
}

// Raises the cause of the mood; a lower one than the present one changes nothing.
// FUNCTION: 005f77a0 ?RaiseCause@AIEmotion@gaia@@QAEXW4MoodCause@2@PAVThreat@2@@Z
void AIEmotion::RaiseCause(MoodCause cause, Threat* threat)
{
    if (m_cause < cause)
    {
        m_cause = cause;
        m_causeId = GetId(threat);
        AddCause(0x80, threat);
    }
}

// Sets the value at +0x0c. The derived class also plays an animation.
// FUNCTION: 005f7800 ?Vf03@AIEmotion@gaia@@UAEXH@Z
void AIEmotion::Vf03(int unknown)
{
    if (m_unknown0C != unknown)
        m_unknown0C = unknown;
}

// Sets the value at +0x24; the second argument is not used here.
// FUNCTION: 005f7810 ?Vf05@AIEmotion@gaia@@UAEXHH@Z
void AIEmotion::Vf05(int unknown1, int unknown2)
{
    if (m_unknown24 != unknown1)
        m_unknown24 = unknown1;
}

// The events 0 and 4 come from AIStimulus: it was hurt, or it hears of a threat; 1 and 14 are about a threat that can be an enemy, 7 about a
// character that can belong to its own platoon.
// FUNCTION: 005f7890 ?OnEvent@AIEmotion@gaia@@UAEXHPAVThreat@2@@Z
void AIEmotion::OnEvent(int event, Threat* threat)
{
    float distance = 0.0f;
    float limit = (double)g_userConstants->m_closeDistance * g_userConstants->m_closeDistance;
    if (threat)
        distance = threat->GetOffset().m_distanceSquared;
    switch (event)
    {
    case 0:
        if (!m_unknown0C)
            RaiseCause((MoodCause)5, threat);
        if (m_owner->GetEntity()->GetHealthShare() <= m_owner->GetLowHealth())
            AddCause(1, threat);
        break;
    case 13:
        AddCause(1, 0);
        break;
    case 14:
        if (threat)
        {
            if (!m_unknown0C)
            {
                if (threat->GetTeam().IsEnemy(m_owner->GetTeam()))
                    RaiseCause((MoodCause)1, threat);
                else if (m_mood == 1)
                    RaiseCause((MoodCause)1, threat);
            }
            else if (threat->GetTeam().IsEnemy(m_owner->GetTeam()) && !threat->IsKnown() && (double)distance < limit)
                RaiseCause((MoodCause)6, threat);
        }
        break;
    case 1:
        if (!m_unknown0C)
        {
            if (threat->GetTeam().IsEnemy(m_owner->GetTeam()))
            {
                RaiseCause((MoodCause)1, threat);
                if ((double)distance < limit)
                    AddCause(0x20000, threat);
            }
            else if (m_mood == 1)
                RaiseCause((MoodCause)1, threat);
        }
        else if (threat->GetTeam().IsEnemy(m_owner->GetTeam()) && !threat->IsKnown() && (double)distance < limit)
            RaiseCause((MoodCause)6, threat);
        break;
    case 4:
        if (threat && !threat->m_unknown4CE && (!m_unknown0C || (threat->m_unknown480 < 0.3f && threat->m_unknown464 < 0.7f)))
        {
            RaiseCause((MoodCause)3, threat);
            AddCause(0x10000, threat);
            threat->SetUnknown4CE();
        }
        break;
    case 6:
        AddCause(2, threat);
        break;
    case 7:
    {
        ObjectHandle<AI> character = threat->GetCharacter();
        if (character.Get())
        {
            Platoon* own = m_owner->GetPlatoon().Get();
            character = threat->GetCharacter();
            if (character.Get()->GetPlatoon().Get() == own)
            {
                AddCause(8, threat);
                if (m_mood == 2 && own->GetProperty(5, 0) == 2.0f)
                    m_flags |= 8;
            }
            else
                AddCause(4, threat);
        }
        else
            AddCause(4, threat);
        break;
    }
    case 8:
        AddCause(0x40, threat);
        break;
    case 9:
        AddCause(0x100, threat);
        break;
    case 10:
        AddCause(0x200, threat);
        break;
    case 11:
        AddCause(0x1000, threat);
        break;
    case 12:
        AddCause(0x10, threat);
        break;
    }
}
}
