// The physics world of Havok.
#pragma once

#include "Havok/hkBroadPhase.h"
#include "Havok/hkCollisionFilter.h"
#include "Havok/hkEnum.h"
#include "Havok/hkMath.h"

class hkCdBodyPairCollector;
class hkCollidable;
class hkCollisionDispatcher;
class hkEntity;
class hkPhantom;

// Everything that has to be known before a world can be made.
// INLINE: 0060e4e0 ??1hkWorldCinfo@@UAE@XZ
class hkWorldCinfo : public hkReferencedObject
{
public:
    enum BorderBehaviour { kBorderFixObjects = 0, kBorderRemoveObjects = 1 };   // the names are a guess
    enum SimulationType { kSimulationMultithreaded = 3 };              // the name is a guess
    enum SolverType { kSolver8Iterations = 8 };                        // the name is a guess

    hkWorldCinfo();                                                    // 0x00aaede0
    void SetBroadPhaseWorldSize(float sideLength);                     // 0x00aaef40
    void SetupSolverInfo(SolverType type);                             // 0x00aaece0

    hkVector4               m_gravity;                                 // +0x10
    int                     m_unknown20;                               // +0x20
    float                   m_contactRestingVelocity;                  // +0x24
    hkEnum<BorderBehaviour> m_borderBehaviour;                         // +0x28
    hkVector4               m_worldMin;                                // +0x30
    hkVector4               m_worldMax;                                // +0x40
    float                   m_collisionTolerance;                      // +0x50
    int                     m_unknown54[0x18];                         // +0x54
    char                    m_unknownB4;                               // +0xb4
    hkEnum<SimulationType>  m_simulationType;                          // +0xb5
    int                     m_unknownB8[6];                            // +0xb8
};
// INLINE: 0060e0b0 ??4?$hkEnum@W4BorderBehaviour@hkWorldCinfo@@C@@QAEXW4BorderBehaviour@hkWorldCinfo@@@Z
// INLINE: 0060e0c0 ??4?$hkEnum@W4SimulationType@hkWorldCinfo@@C@@QAEXW4SimulationType@hkWorldCinfo@@@Z
// INSTANTIATE: template class hkEnum<hkWorldCinfo::BorderBehaviour>;
// INSTANTIATE: template class hkEnum<hkWorldCinfo::SimulationType>;

class hkSimulation
{
public:
    float GetCurrentTime() const { return m_currentTime; }

private:
    char  m_unknown00[0x10];                                           // +0x00
    float m_currentTime;                                               // +0x10
};

class hkWorld : public hkReferencedObject
{
public:
    // INLINE: 0060ebc0 ??2hkWorld@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 0060ebf0 ??3hkWorld@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    // kVersion shows that program and library belong together.
    enum { kVersion = 0x9e34 };
    hkWorld(const hkWorldCinfo& info, unsigned version = kVersion);    // 0x00aa85d0
    virtual ~hkWorld();                                                // 0x00aad2f0 is the deleting one
    virtual void Vf01();                                               // 0x00aa5d30

    // One step of time on several threads. Each thread first asks for a number; the one that gets 0 starts and ends the step.
    void ResetThreadTokens();                                          // 0x00aa44e0
    int  GetThreadToken();                                             // 0x00aa44d0
    void BeginStep(float time);                                        // 0x00aa44a0
    void ProcessStep(const int& threadToken);                          // 0x00aa44c0
    void EndStep();                                                    // 0x00aa4fa0

    enum Activation { kDoNotActivate = 0, kActivate = 1 };             // the names are a guess
    hkEntity* AddEntity(hkEntity* entity, Activation activation);      // 0x00aa47b0
    hkBool RemoveEntity(hkEntity* entity);                             // 0x00aa48d0
    // What the last two arguments say is a guess.
    void SetCollisionFilter(hkCollisionFilter* filter, hkBool isUpdating, int fullCheck, int includeShapes);             // 0x00aa9fd0
    // Asks the collision filter again about everything near the body.
    void UpdateCollisionFilterOnEntity(hkEntity* entity, int fullCheck, int includeShapes);   // 0x00aa6d70  what the numbers say is a guess
    void UpdateCollisionFilterOnPhantom(hkPhantom* phantom, int fullCheck);   // 0x00aa6b30
    void AddPhantom(hkPhantom* phantom);                               // 0x00aa5950
    void RemovePhantom(hkPhantom* phantom);                            // 0x00aa4990

    float GetCurrentTime() const { return m_simulation->GetCurrentTime(); }
    void GetPenetrations(const hkCollidable* collidable, const void* input, hkCdBodyPairCollector& collector);   // 0x00aa96d0
    const void* GetCollisionInput() const { return m_collisionInput; }
    // INLINE: 0060e4f0 ?GetBroadPhase@hkWorld@@QBEPAVhkBroadPhase@@XZ
    hkBroadPhase* GetBroadPhase() const { return m_broadPhase; }
    // INLINE: 0060e500 ?GetCollisionDispatcher@hkWorld@@QBEPAVhkCollisionDispatcher@@XZ
    hkCollisionDispatcher* GetCollisionDispatcher() const { return m_collisionDispatcher; }
    // INLINE: 0060e510 ?GetGravity@hkWorld@@QBEABVhkVector4@@XZ
    const hkVector4& GetGravity() const { return m_gravity; }
    // INLINE: 0060e520 ?GetCollisionFilter@hkWorld@@QBEPBVhkCollisionFilter@@XZ
    const hkCollisionFilter* GetCollisionFilter() const { return m_collisionFilter; }

private:
    enum { kMemoryClass = 0x2d };

    hkSimulation*            m_simulation;                             // +0x08
    hkVector4                m_gravity;                                // +0x10
    char                     m_unknown20[0x34];                        // +0x20
    hkBroadPhase*            m_broadPhase;                             // +0x54
    char                     m_unknown58[0x10];                        // +0x58
    const void*              m_collisionInput;                         // +0x68  what the tests of two shapes need
    const hkCollisionFilter* m_collisionFilter;                        // +0x6c
    hkCollisionDispatcher*   m_collisionDispatcher;                    // +0x70
    char                     m_unknown74[0x2ac];                       // +0x74
};

namespace hkAgentRegisterUtil
{
    // Tells the dispatcher how each pair of shapes is tested.
    void RegisterAllAgents(hkCollisionDispatcher* dispatcher);         // 0x00a6d830
}
