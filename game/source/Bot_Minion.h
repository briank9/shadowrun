// The state of a bot that summons a minion: next to an enemy or at a place that it shall guard.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_Minion : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Minion(ClassData* classData);
    virtual ~Bot_Minion();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual bool Update();
    virtual void Enter();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019595dc

private:
    TimedChance m_chance;                                              // +0x40
    double      m_unknown50;                                           // +0x50
    bool        m_hasSummoned;                                         // +0x58
    bool        m_isAtTarget;                                          // +0x59  next to the target and not at the place
    bool        m_isPlaceClear;                                        // +0x5a  the bot can see the place
    int         m_sightCheck;                                          // +0x5c  -1 for none
    float       m_aimTime;                                             // +0x60  when it began to look there
    Vec3        m_place;                                               // +0x64
};
}
