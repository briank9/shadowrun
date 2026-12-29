// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAIStimulus.cpp - the name is ours, the exe does not give the original one away.
// What an AI of Shadowrun feels: damage, hits and what it hears about others. The functions are at 0x00958d60-0x00958f90 in the exe.
#include "SrAI.h"
#include "SrAIStimulus.h"

namespace sr
{
// Only passes the call on to the base class.
// FUNCTION: 00958d80 ?NoteCharacter@srAIStimulus@sr@@UAEXPAVAI@gaia@@H@Z
void srAIStimulus::NoteCharacter(gaia::AI* character, int unknown) { gaia::AIStimulus::NoteCharacter(character, unknown); }

// Reacts to events of threats again, sets the time back and resets the base class.
// FUNCTION: 00958da0 ?Reset@srAIStimulus@sr@@UAEXXZ
void srAIStimulus::Reset()
{
    m_ignoresThreatEvents = false;
    m_unknown6C = -10.0f;
    gaia::AIStimulus::Reset();
}

// FUNCTION: 00958dd0 ??0srAIStimulus@sr@@QAE@PAVsrAI@1@@Z
srAIStimulus::srAIStimulus(srAI* owner)
    : gaia::AIStimulus(owner), m_ignoresThreatEvents(false), m_unknown6C(-10.0f)
{
    gaia::AIStimulus::Reset();
}

// After two kinds of damage from somebody alive the character leaves the place where it stands.
// FUNCTION: 00958e70 ?OnDamage@srAIStimulus@sr@@UAEXMPAVThreat@gaia@@H@Z
void srAIStimulus::OnDamage(float damage, gaia::Threat* attacker, int kind)
{
    gaia::AIStimulus::OnDamage(damage, attacker, kind);
    if (kind == 2)
        m_unknown6C = (float)m_owner->GetTimeNow();
    m_damageKind = kind;
    if (attacker && attacker->IsAlive())
    {
        if (kind == 7)
        {
            const Matrix4x3& transform = m_owner->GetTransform();
            AddDangerZone(30.0f, transform.position, 6.0f, 6, false);
        }
        else if (kind == 22 && ((srThreat*)attacker)->GetUnknown4DC())
        {
            const Matrix4x3& transform = m_owner->GetTransform();
            AddDangerZone(10.0f, transform.position, 6.0f, 3, false);
        }
    }
}

// The number 6 of an enemy is passed on to the mood.
// FUNCTION: 00958f20 ?OnThreatEvent@srAIStimulus@sr@@UAEXHPAVThreat@gaia@@@Z
void srAIStimulus::OnThreatEvent(int kind, gaia::Threat* threat)
{
    if (kind == 6 && !m_ignoresThreatEvents)
    {
        if (m_owner->GetTeam().GetRelation(threat->GetTeam()) == kRelationEnemy)
            m_owner->GetEmotion()->OnEvent(15, threat);
    }
}

// FUNCTION: 00958f70 ?HasUnknown6CLately@srAIStimulus@sr@@QAE_NXZ
bool srAIStimulus::HasUnknown6CLately()
{
    double end = (double)m_unknown6C + 1.0;
    double now = m_owner->GetTimeNow();
    if (end > now)
        return true;
    return false;
}

// The original asks for the class of the AI here and does nothing with the answer.
// FUNCTION: 00958f90 ?OnHit@srAIStimulus@sr@@UAEXPAVThreat@gaia@@@Z
void srAIStimulus::OnHit(gaia::Threat* threat)
{
    gaia::AI* character = threat->GetCharacter().LookUp();
    if (character)
        character->IsA(gaia::MoverAI::s_class);
    gaia::AIStimulus::OnHit(threat);
}
}

// Made by the compiler:
// FUNCTION: 00958e40 ??_GsrAIStimulus@sr@@UAEPAXI@Z
