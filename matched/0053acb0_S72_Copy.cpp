// STATUS: 20.9% struct copy: original copies 8-byte chunks with movq, ours uses dword movs
// FUNCTION: 0053acb0 ??4S72@@QAEAAU0@ABU0@@Z
struct S72 {
    __int64 q[6];
    float f[6];
    S72& operator=(const S72& o);
};
S72& S72::operator=(const S72& o) { q[0] = o.q[0]; q[1] = o.q[1]; q[2] = o.q[2]; q[3] = o.q[3]; q[4] = o.q[4]; q[5] = o.q[5]; f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4]; f[5] = o.f[5]; return *this; }
