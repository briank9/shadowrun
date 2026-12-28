// The AI of a single character. Only what the files here use so far.
#pragma once

#include "AI.h"

namespace gaia
{
// What the AI knows about its own character.
class AIEntity
{
public:
    Adept::Entity* GetCharacter() const { return m_character.Get(); }
    const ObjectHandle<Adept::Entity>& GetCharacterHandle() const { return m_character; }

private:
    char                        m_unknown00[0x10];                     // +0x00
    ObjectHandle<Adept::Entity> m_character;                           // +0x10
};

class Threat;

class MoverAI : public AI
{
public:
    bool IsFullyAwareOfAny();                                          // 0x005c07f0
    // Finds what this AI knows about the character; with all also when it has not become aware of it.
    Threat* FindThreat(AI* character, bool all);                       // 0x005c0a20
    AIEntity* GetEntity() const { return m_entity; }
    // A target that a script has set, 0 for none.
    void SetScriptTarget(AI* target);                                  // 0x005c0860
    void Ignore(AI* character);                                        // 0x005c3dc0
    void StopIgnoring(AI* character);                                  // 0x005c0890
    // INLINE: 00825160 ?StopIgnoringAll@MoverAI@gaia@@QAEXXZ
    void StopIgnoringAll() { m_ignored.Clear(); }
    void MakeThreatKnown(AI* character);                               // 0x005c2200

    static Adept::ReceiverClassData* s_class;                          // 0x01279d84

private:
    char             m_unknown170[0x68];                               // +0x170
    AIEntity*        m_entity;                                         // +0x1d8
    char             m_unknown1DC[0x98];                               // +0x1dc
    ObjectList<AI>   m_ignored;                                        // +0x274
    ObjectHandle<AI> m_scriptTargetCharacter;                          // +0x284
};
}
