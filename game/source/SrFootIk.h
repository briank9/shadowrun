// What puts the feet of a character on uneven ground: two solvers of Havok and the search for the ground that they use.
#pragma once

#include "GameMemory.h"
#include "SrBiped.h"
#include "Havok/hkBool.h"
#include "Havok/hkMath.h"

// Only what is needed to delete it.
class hkFootPlacementIkSolver
{
public:
    virtual ~hkFootPlacementIkSolver();
};

namespace sr
{
class Biped::FootIkRaycastInterface
{
public:
    virtual ~FootIkRaycastInterface();
    // Finds the ground between two points. Ground that is too steep does not count.
    virtual hkBool castRay(const hkVector4& from, const hkVector4& to, float& fraction, hkVector4& normal);   // 0x0095b840

private:
    ObjectHandle<Biped> m_biped;                                       // +0x04
};
}
