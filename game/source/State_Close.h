// The state of a character that runs after its target until it is near enough to strike.
#pragma once

#include "State.h"

namespace sr
{
class State_Close : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Close(ClassData* classData);
    virtual ~State_Close();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019596e4

private:
    void StartMove();                                                  // 0x0083ef60

    float          m_nearSpeed;                                        // +0x40  when it is nearer than m_nearDistance
    float          m_nearDistance;                                     // +0x44
    float          m_speed;                                            // +0x48  zero: the usual one
    bool           m_hasJumped;                                        // +0x4c  the name is a guess
    unsigned short m_unreachableId;                                    // +0x4e  the target to which there was no way
    float          m_unreachableTime;                                  // +0x50  when that was, and up to 4 seconds more
};
}
