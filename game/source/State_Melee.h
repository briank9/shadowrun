// The state of a character that strikes with its melee weapon.
#pragma once

#include "State.h"

namespace sr
{
class State_Melee : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Melee(ClassData* classData);
    virtual ~State_Melee();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void SetOwner(const gaia::AI* owner);
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959578

private:
    bool   m_holdsBlock;                                               // +0x40  the name is a guess
    double m_blockTime;                                                // +0x48
    float  m_poseTime;                                                 // +0x50  since the state began
    float  m_strikeTime;                                               // +0x54  since the last strike
    float  m_reachChange;                                              // +0x58  from -1 to 1, added to the reach of the weapon
};
}
