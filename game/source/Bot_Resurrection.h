// The state of a bot that brings a dead team mate back to life with the magic Resurrection.
#pragma once

#include "HeapAllocator.h"
#include "ObjectList.h"
#include "ObjectHandle.h"
#include "State.h"

namespace sr
{
class Biped;

class Bot_Resurrection : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Resurrection(ClassData* classData);
    virtual ~Bot_Resurrection();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual void PrepareStep();
    virtual bool Update();
    virtual void Enter();
    virtual int GetControlMode() const;
    virtual int GetPriority() const;
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595cc

private:
    void StartMove();                                                  // 0x00817110
    // The nearest dead friend within the distance; "isPlayer" says whether it belongs to a player. With a weight below 0.1 those are
    // left out.
    Vec3 FindNearestBody(const Vec3& position, float distance, bool& isPlayer, float playerWeight);   // 0x00816830

    Vec3                m_place;                                       // +0x40  of the body, or nowhere
    double              m_failTime;                                    // +0x50  when it found no way, or cast the magic
    float               m_unknown58;                                   // +0x58
    bool                m_isImportant;                                 // +0x5c  raises the priority; nothing sets it
    ObjectList<Biped>   m_unreachable;                                 // +0x60  bodies that are left out
    ObjectHandle<Biped> m_body;                                        // +0x70
};
}
