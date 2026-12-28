// The state of a bot that strikes with its melee weapon.
#pragma once

#include "State.h"

namespace sr
{
class Bot_Melee : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Melee(ClassData* classData);
    virtual ~Bot_Melee();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void SetOwner(const gaia::AI* owner);
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959588

private:
    bool   m_holdsBlock;                                               // +0x40  the name is a guess
    double m_blockTime;                                                // +0x48
};
}
