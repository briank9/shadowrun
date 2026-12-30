// Bends a leg so that the foot stands on uneven ground. The member names follow the settings of the same meaning in HKFootIKData.h.
#pragma once

#include "Havok/hkMath.h"
#include "Havok/hkReferencedObject.h"

struct hkSkeleton;

class hkFootPlacementIkSolver : public hkReferencedObject
{
public:
    struct Setup
    {
        Setup();                                                       // 0x00bd3980

        const hkSkeleton* m_skeleton;                                  // +0x00
        short             m_hip;                                       // +0x04  the numbers of the bones
        short             m_knee;                                      // +0x06
        short             m_ankle;                                     // +0x08
        hkVector4         m_kneeAxis;                                  // +0x10  seen from the knee
        hkVector4         m_footEnd;                                   // +0x20  seen from the ankle
        hkVector4         m_worldUp;                                   // +0x30
        hkVector4         m_modelUp;                                   // +0x40
        float             m_groundHeight;                              // +0x50
        float             m_minAnkleHeight;                            // +0x54
        float             m_maxAnkleHeight;                            // +0x58
        float             m_cosMaxKneeAngle;                           // +0x5c
        float             m_cosMinKneeAngle;                           // +0x60
        float             m_plantedAnkleHeight;                        // +0x64
        float             m_raisedAnkleHeight;                         // +0x68
        float             m_rayUp;                                     // +0x6c  how far above and below the foot it looks for the ground
        float             m_rayDown;                                   // +0x70
    };

    static __forceinline void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    hkFootPlacementIkSolver(const Setup& setup);                       // 0x00bd4280
    virtual ~hkFootPlacementIkSolver();

private:
    enum { kMemoryClass = 0x13 };

    Setup     m_setup;                                                 // +0x10
    float     m_unknown90;                                             // +0x90
    float     m_unknown94;                                             // +0x94
    hkVector4 m_unknownA0;                                             // +0xa0  begins as m_worldUp
    float     m_unknownB0;                                             // +0xb0
    char      m_unknownB4[0x6c];                                       // +0xb4
};
