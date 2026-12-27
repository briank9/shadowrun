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

    static Adept::ReceiverClassData* s_class;                          // 0x01279d84

private:
    char      m_unknown170[0x68];                                      // +0x170
    AIEntity* m_entity;                                                // +0x1d8
};
}
