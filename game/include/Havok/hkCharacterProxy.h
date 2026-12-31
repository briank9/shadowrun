// Moves a phantom through the world like a character: it slides along walls and stands on the ground.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkCdPointCollector.h"
#include "Havok/hkMath.h"
#include "Havok/hkReferencedObject.h"

class hkAllCdPointCollector;
class hkCharacterProxy;
class hkContactPoint;
class hkShapePhantom;
struct hkSimplexSolverInput;
struct hkStepInfo;
struct hkCharacterObjectInteractionEvent;
struct hkCharacterObjectInteractionResult;

// Everything that has to be known before a character can be made.
struct hkCharacterProxyCinfo
{
    // INLINE: 006285a0 ??0hkCharacterProxyCinfo@@QAE@XZ
    hkCharacterProxyCinfo()
    {
        m_position.Set(0.0f, 0.0f, 0.0f);
        m_velocity.Set(0.0f, 0.0f, 0.0f);
        m_dynamicFriction = 1.0f;
        m_staticFriction = 0.0f;
        m_keepContactTolerance = 0.1f;
        m_up.Set(0.0f, 1.0f, 0.0f);
        m_shapePhantom = 0;
        m_extraUpStaticFriction = 0.0f;
        m_extraDownStaticFriction = 0.0f;
        m_keepDistance = 0.05f;
        m_contactAngleSensitivity = 10.0f;
        m_userPlanes = 4;
        m_maxCharacterSpeedForSolver = 10.0f;
        m_characterStrength = hkMaxReal;
        m_characterMass = 0.0f;
        m_maxSlope = 1.57079637f;
        m_penetrationRecoverySpeed = 1.0f;
        m_maxCastIterations = 10;
        m_refreshManifoldInCheckSupport = false;
    }

    hkVector4       m_position;                                        // +0x00
    hkVector4       m_velocity;                                        // +0x10
    float           m_dynamicFriction;                                 // +0x20
    float           m_staticFriction;                                  // +0x24
    float           m_keepContactTolerance;                            // +0x28
    hkVector4       m_up;                                              // +0x30
    float           m_extraUpStaticFriction;                           // +0x40
    float           m_extraDownStaticFriction;                         // +0x44
    hkShapePhantom* m_shapePhantom;                                    // +0x48
    float           m_keepDistance;                                    // +0x4c  from everything around
    float           m_contactAngleSensitivity;                         // +0x50
    unsigned        m_userPlanes;                                      // +0x54
    float           m_maxCharacterSpeedForSolver;                      // +0x58
    float           m_characterStrength;                               // +0x5c  how hard it can push
    float           m_characterMass;                                   // +0x60
    float           m_maxSlope;                                        // +0x64  the steepest ground it can stand on, as an angle
    float           m_penetrationRecoverySpeed;                        // +0x68
    int             m_maxCastIterations;                               // +0x6c
    hkBool          m_refreshManifoldInCheckSupport;                   // +0x70
};

// Is told what a character touches.
// INLINE: 006286d0 ??_GhkCharacterProxyListener@@UAEPAXI@Z
class hkCharacterProxyListener
{
public:
    // INLINE: 00628290 ??0hkCharacterProxyListener@@QAE@XZ
    hkCharacterProxyListener() {}
    // INLINE: 00628670 ??1hkCharacterProxyListener@@UAE@XZ
    virtual ~hkCharacterProxyListener() {}
    // Before the character is moved. The listener may change the planes that hold it back.
    // INLINE: 00628680 ?ProcessConstraints@hkCharacterProxyListener@@UAEXABV?$hkArray@UhkRootCdPoint@@@@AAUhkSimplexSolverInput@@@Z
    virtual void ProcessConstraints(const hkArray<hkRootCdPoint>&, hkSimplexSolverInput&) {}
    // INLINE: 00628690 ?OnContactPointAdded@hkCharacterProxyListener@@UAEXABUhkRootCdPoint@@@Z
    virtual void OnContactPointAdded(const hkRootCdPoint&) {}
    // INLINE: 006286a0 ?OnContactPointRemoved@hkCharacterProxyListener@@UAEXABUhkRootCdPoint@@@Z
    virtual void OnContactPointRemoved(const hkRootCdPoint&) {}
    // INLINE: 006286b0 ?OnCharacterInteraction@hkCharacterProxyListener@@UAEXPAVhkCharacterProxy@@0ABVhkContactPoint@@@Z
    virtual void OnCharacterInteraction(hkCharacterProxy*, hkCharacterProxy*, const hkContactPoint&) {}
    // INLINE: 006286c0 ?OnObjectInteraction@hkCharacterProxyListener@@UAEXPAVhkCharacterProxy@@ABUhkCharacterObjectInteractionEvent@@AAUhkCharacterObjectInteractionResult@@@Z
    virtual void OnObjectInteraction(hkCharacterProxy*, const hkCharacterObjectInteractionEvent&, hkCharacterObjectInteractionResult&) {}
};

// What the character stands on.
struct hkSurfaceInfo
{
    enum { kUnsupported, kSliding, kSupported };

    hkSurfaceInfo() {}

    int       m_supportedState;                                        // +0x00
    hkVector4 m_surfaceNormal;                                         // +0x10
    hkVector4 m_surfaceVelocity;                                       // +0x20
};

class hkCharacterProxy : public hkReferencedObject
{
public:
    // INLINE: 00629d90 ??2hkCharacterProxy@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 00629dc0 ??3hkCharacterProxy@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    hkCharacterProxy(const hkCharacterProxyCinfo& info);               // 0x00b5a700
    void GetCinfo(hkCharacterProxyCinfo& info) const;                  // 0x00b59040
    const hkVector4& GetPosition() const;                              // 0x00b58fb0
    void SetPosition(const hkVector4& position);                       // 0x00b58fc0
    hkShapePhantom* GetShapePhantom() const;                           // 0x00b59020
    const hkVector4& GetLinearVelocity() const;                        // 0x00b58ff0
    void SetLinearVelocity(const hkVector4& velocity);                 // 0x00b59000
    void AddListener(hkCharacterProxyListener* listener);              // 0x00b59f20
    void RemoveListener(hkCharacterProxyListener* listener);           // 0x00b59e30
    // Moves the character by one step: along its path, and out of what it stands in at the start.
    void Integrate(const hkStepInfo& step, const hkVector4& gravity, hkAllCdPointCollector& castCollector,
                   hkAllCdPointCollector& startCollector);             // 0x00b5a910
    void CheckSupport(const hkVector4& direction, hkSurfaceInfo& surface, hkAllCdPointCollector& startCollector);   // 0x00b5ba00
    // Only finds out again what the character touches.
    void RefreshManifold(hkAllCdPointCollector& startCollector);       // 0x00b5b930

private:
    enum { kMemoryClass = 0x32 };

    __declspec(align(16)) char m_unknown10[0xb0];                      // +0x10
};
