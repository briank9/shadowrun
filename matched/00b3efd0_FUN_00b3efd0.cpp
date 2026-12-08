// STATUS: 20.8% Havok x87 bisection test; original uses hkToIntFast inline asm (fld r; fistp dword i, dead stores kept) - not reproducible without __asm
// FLAGS: /O2 /Gy /QIfist
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
extern const hkVector4 g_hkZero;

static __forceinline int hkToIntFast(float r)
{
    volatile float t = r;
    return (int)t;
}

// FUNCTION: 00b3efd0
float FUN_00b3efd0()
{
    float lo = 10.0f;
    float hi = 11.0f;
    for (int i = 23; i != 0; --i) {
        float mid = (hi + lo) * 0.5;
        hkVector4 v;
        v.x = mid + g_hkZero.x;
        v.y = g_hkZero.y + mid;
        v.z = g_hkZero.z + mid;
        v.w = mid + g_hkZero.w;
        int r[4];
        r[0] = hkToIntFast(v.x);
        r[1] = hkToIntFast(v.y);
        r[2] = hkToIntFast(v.z);
        r[3] = hkToIntFast(v.w);
        if ((unsigned)r[0] < 11)
            lo = mid;
        else
            hi = mid;
    }
    return (hi + lo) * 0.5 - 11.0;
}
