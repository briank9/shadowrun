// STATUS: MATCH
// DOES: [Math] Brings three angles into the range from -pi to pi.
struct Vec3 { float x, y, z; Vec3* WrapToTau(); };

static __forceinline float WrapTau(float a)
{
    float s = a;
    *(unsigned*)&s = (*(unsigned*)&s & 0xc0490fdb) | 0x40490fdb;
    return a - (float)(int)((s + a) / 6.2831854820251465) * 6.2831854820251465;
}

// FUNCTION: 007c0900
Vec3* Vec3::WrapToTau()
{
    y = WrapTau(y);
    x = WrapTau(x);
    z = WrapTau(z);
    return this;
}
