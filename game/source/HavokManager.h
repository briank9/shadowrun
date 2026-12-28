// Tests with rays that a thread of its own works on. Only what the files here use so far.
#pragma once

#include "Havok/hkMath.h"
#include "ObjectHandle.h"

namespace Havok { class Collidable; }
namespace gaia
{
class HavokManager
{
public:
    // What a ray has hit.
    struct RayResult
    {
        RayResult() {}

        int                             m_unknown00;                   // +0x00
        ObjectHandle<Havok::Collidable> m_object;                      // +0x04
        unsigned short                  m_targetId;                    // +0x08  of the object the ray was meant for
        unsigned                        m_unknown0C;                   // +0x0c
    };

    // Returns the number of the test.
    int QueueRay(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to, unsigned short targetId);   // 0x00585030
    // Gives the number free again. result may be 0.
    int TakeResult(int number, RayResult* result);                     // 0x00585340
    // Forgets a test that is not needed any more.
    void CancelRay(int number);                                        // 0x00584e10
};
extern HavokManager* g_havokManager;                                   // 0x01279c1c

// INLINE: 005bd990 ?GetHavokManager@gaia@@YAPAVHavokManager@1@XZ
// INSTANTIATE: gaia::HavokManager* (*g_getHavokManager)() = &gaia::GetHavokManager;
inline HavokManager* GetHavokManager() { return g_havokManager; }
}
