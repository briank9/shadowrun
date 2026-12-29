// A rotation as four whole numbers of 16 bits, for the network. The names are ours.
#pragma once

#include "GameMath.h"

struct PackedQuaternion
{
    // Makes the numbers between -1 and 1 again.
    // INLINE: 00980b10 ?Unpack@PackedQuaternion@@QBE?AUQuaternion@@XZ
    Quaternion Unpack() const
    {
        Quaternion rotation;
        float* out = &rotation.x;
        const short* in = &x;
        for (int i = 0; i < 4; ++i)
            out[i] = in[i] / 32767.0;
        return rotation;
    }
    // INLINE: 00980b80 ?Set@PackedQuaternion@@QAEXABUQuaternion@@@Z
    void Set(const Quaternion& rotation);

    short x, y, z, w;
};

void PackQuaternion(PackedQuaternion* out, const Quaternion& rotation);   // 0x0097dfa0

inline void PackedQuaternion::Set(const Quaternion& rotation) { PackQuaternion(this, rotation); }
