// The state of a bot that plants a Tree of Life.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class srAI;

class Bot_Tree : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Tree(ClassData* classData);
    virtual ~Bot_Tree();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x01959590

private:
    void StartMove();                                                  // 0x00809360
    void PlantAt(srAI* owner, const Vec3& place);

    Vec3        m_place;                                               // +0x40  where the tree shall stand, or nowhere
    TimedChance m_chance;                                              // +0x4c  at the start of a round and at the places of the squad
    float       m_lookTime;                                            // +0x5c  when it began to look there
};
}
