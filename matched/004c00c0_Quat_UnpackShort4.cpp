// STATUS: MATCH
// DOES: [Math] Turns four packed 16-bit values into floats from -1 to 1.
struct __declspec(align(16)) Quat {
    float x, y, z, w;
};
struct PackedQuat {
    short x, y, z, w;
    Quat unpack() const;
};

// FUNCTION: 004c00c0
Quat PackedQuat::unpack() const {
    Quat result;
    Quat* dst = &result;
    dst->x = (float)(x / 32767.0);
    dst->y = (float)(y / 32767.0);
    dst->z = (float)(z / 32767.0);
    dst->w = (float)(w / 32767.0);
    return result;
}
