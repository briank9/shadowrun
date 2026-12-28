// The state of a character that flies into a rage, or comes to rest again. The names of the members are guesses.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class State_Berserk : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Berserk(ClassData* classData);
    virtual ~State_Berserk();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959604

private:
    bool        m_isAlways;                                            // +0x40  whenever the character can
    bool        m_atVisible;                                           // +0x41  with a visible opponent
    bool        m_atDead;                                              // +0x42  with a dead one
    bool        m_whenHurt;                                            // +0x43
    bool        m_whenNear;                                            // +0x44
    bool        m_shoots;                                              // +0x45
    bool        m_whenFrightened;                                      // +0x46  by the flags of the mood
    bool        m_isCalmingDown;                                       // +0x47
    bool        m_isSpecial;                                           // +0x48
    TimedChance m_unknown4C;                                           // +0x4c
    TimedChance m_chance;                                              // +0x5c
    float       m_startTime;                                           // +0x6c
    float       m_lowHealth;                                           // +0x70  below it the character can fly into a rage
    float       m_highHealth;                                          // +0x74  above it it comes to rest
    float       m_nearDistance;                                        // +0x78
};
}
