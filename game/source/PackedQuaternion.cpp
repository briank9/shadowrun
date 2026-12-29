// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PackedQuaternion.cpp - the name is ours, the original file is not known.
// Makes a rotation small enough for the network. The function is at 0x0097dfa0 in the exe, between those of the updates.
#include "PackedQuaternion.h"
#include "FloatVector.h"

// Each number is between -1 and 1 and becomes one between -32767 and 32767.
// FUNCTION: 0097dfa0 ?PackQuaternion@@YAXPAUPackedQuaternion@@ABUQuaternion@@@Z
void PackQuaternion(PackedQuaternion* out, const Quaternion& rotation)
{
    FloatVector min = Splat(-1.0f), max = Splat(1.0f), scale = Splat(32767.0f);
    FloatVector v = Round(Multiply(Limit(*(const FloatVector*)&rotation, min, max), scale));
    out->x = (short)v.x;
    out->y = (short)v.y;
    out->z = (short)v.z;
    out->w = (short)v.w;
}
