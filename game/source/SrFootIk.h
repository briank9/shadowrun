// What puts the feet of a character on uneven ground: two solvers of Havok and the search for the ground that they use.
#pragma once

#include "GameMemory.h"
#include "SrBiped.h"
#include "Havok/hkBool.h"
#include "Havok/hkFootPlacementIkSolver.h"
#include "Havok/hkMath.h"

// What the solver looks for the ground with. The class name comes from the exe; the memory functions belong to the game.
class hkRaycastInterface
{
public:
    // INLINE: 007aac20 ??0hkRaycastInterface@@QAE@XZ
    hkRaycastInterface() {}
    // INLINE: 007aa9f0 ??1hkRaycastInterface@@UAE@XZ
    // INLINE: 007aaa00 ??_GhkRaycastInterface@@UAEPAXI@Z
    virtual ~hkRaycastInterface() {}
    // fraction: where the ground is between the two points.
    virtual hkBool castRay(const hkVector4& from, const hkVector4& to, float& fraction, hkVector4& normal) = 0;

    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
};

namespace sr
{
class Biped::FootIkRaycastInterface : public hkRaycastInterface
{
public:
    FootIkRaycastInterface(const Biped* biped) throw();                // 0x007acab0
    // INLINE: 007acae0 ??1FootIkRaycastInterface@Biped@sr@@UAE@XZ
    // INLINE: 007acb20 ??_GFootIkRaycastInterface@Biped@sr@@UAEPAXI@Z
    virtual ~FootIkRaycastInterface() {}
    static void* operator new(unsigned int size);                      // 0x004014fb  a copy of the usual one that is called
    // Finds the ground between two points. Ground that is too steep does not count.
    virtual hkBool castRay(const hkVector4& from, const hkVector4& to, float& fraction, hkVector4& normal);   // 0x0095b840

private:
    ObjectHandle<Biped> m_biped;                                       // +0x04
};
}
