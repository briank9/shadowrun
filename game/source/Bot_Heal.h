// The state of a hurt bot that goes to a place where it gets healed, such as a Tree of Life.
#pragma once

#include "State.h"

namespace sr
{
class Bot_Heal : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Heal(ClassData* classData);
    virtual ~Bot_Heal();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    // Whether it would rather plant a Tree of Life itself, see Bot_Tree and State_Tree.
    bool WantsTree() const { return m_wantsTree; }
    // It may look for a healing place again at once.
    // INLINE: 00808780 ?ForgetTimes@Bot_Heal@sr@@QAEXXZ
    void ForgetTimes()
    {
        m_failTime = 0.0f;
        m_endTime = 0.0;
    }

    static Adept::ReceiverClassData* s_class;                          // 0x01959594

private:
    void StartMove();                                                  // 0x00809f00

    bool   m_wantsTree;                                                // +0x40  the name is a guess
    bool   m_unknown41;                                                // +0x41
    float  m_failTime;                                                 // +0x44  when it has found no way
    float  m_bonus;                                                    // +0x48  is added to the share of the health that is missing
    double m_endTime;                                                  // +0x50
};
}
