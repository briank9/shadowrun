// The state of a character that casts Strangle in front of its target.
#pragma once

#include "State.h"

namespace sr
{
class State_Strangle : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Strangle(ClassData* classData);
    virtual ~State_Strangle();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019596d8

private:
    bool GetAimPoint();                                                // 0x0083cce0

    float  m_delay;                                                    // +0x40  seconds between two times
    float  m_unknown44;                                                // +0x44
    float  m_range;                                                    // +0x48
    int    m_unknown4C;                                                // +0x4c
    double m_lastTime;                                                 // +0x50
    int    m_numCasts;                                                 // +0x58
    int    m_maxCasts;                                                 // +0x5c
    bool   m_hasCast;                                                  // +0x60
    bool   m_isAllowed;                                                // +0x61  a setting, the name is a guess
    Vec3   m_aim;                                                      // +0x64  the spot on the ground in front of the target
};
}
