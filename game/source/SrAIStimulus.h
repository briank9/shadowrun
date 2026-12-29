// What an AI of Shadowrun feels, and its memory for facts about the match.
#pragma once

#include "AIBlackboard.h"
#include "AIStimulus.h"

namespace sr
{
class srAI;

class srAIStimulus : public gaia::AIStimulus
{
public:
    srAIStimulus(srAI* owner);                                         // 0x00958dd0
    // INLINE: 00958d60 ??1srAIStimulus@sr@@UAE@XZ
    virtual ~srAIStimulus() {}

    virtual void Reset();                                              // 0x00958da0
    virtual void OnDamage(float damage, gaia::Threat* attacker, int kind);   // 0x00958e70
    // The kind of the last damage.
    // INLINE: 00958d70 ?Vf09@srAIStimulus@sr@@UAEHXZ
    virtual int  Vf09() { return m_damageKind; }
    virtual void OnHit(gaia::Threat* threat);                          // 0x00958f90
    virtual void NoteCharacter(gaia::AI* character, int unknown);      // 0x00958d80
    // Something that the character has heard about the threat, by the number of the kind. The names are guesses.
    virtual void OnThreatEvent(int kind, gaia::Threat* threat);        // 0x00958f20
    // INLINE: 00958d90 ?OnTechEvent@srAIStimulus@sr@@UAEXHPAVThreat@gaia@@@Z
    virtual void OnTechEvent(int kind, gaia::Threat* threat) {}

    // Whether the thing at m_unknown6C happened less than a second ago.
    bool HasUnknown6CLately();                                         // 0x00958f70

private:
    bool  m_ignoresThreatEvents;                                       // +0x68  the name is a guess
    float m_unknown6C;                                                 // +0x6c  the time of the last damage of kind 2
    int   m_damageKind;                                                // +0x70
    int   m_unknown74;                                                 // +0x74
};

class srAIBlackboard : public gaia::AIBlackboard
{
public:
    srAIBlackboard(srAI* owner);                                       // 0x00959500
    // INLINE: 00959520 ??1srAIBlackboard@sr@@UAE@XZ
    virtual ~srAIBlackboard() {}
};
}
