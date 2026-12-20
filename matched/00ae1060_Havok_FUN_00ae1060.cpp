// STATUS: 1.3% partial: Havok align(16) vec4 buffers + state diff/dot under Havok /GS- flags
// FUNCTION: 00ae1060
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct __declspec(align(16)) AE10_Vec4 {
    float x, y, z, w;
    __forceinline void setSub(const AE10_Vec4& a, const AE10_Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAdd(const AE10_Vec4& a, const AE10_Vec4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline float dot3(const AE10_Vec4& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
};
struct AE10_State {
    char b0;
    char b1;
    char pad02[0x3a];
    float f3c;
    AE10_Vec4 v40;
    AE10_Vec4 v50;
};
struct AE10_Buf {
    AE10_Vec4 v[16];
};
void __cdecl FUN_00ae1060(void* p0, const AE10_Vec4* p1, void* p2, void* p3, void* p4, AE10_State* st) {
    AE10_Buf buf0;
    AE10_Buf buf1;
    int mode = 2;
    if (st->b1 == 0) {
        mode = 1;
    }
    float s = st->f3c;
    AE10_Vec4 diff;
    diff.setSub(*p1, st->v40);
    buf1.v[0].x = diff.x;
    buf1.v[0].y = diff.y;
    buf1.v[0].z = diff.z;
    buf1.v[0].w = s;
    float d = diff.dot3(diff);
    for (int i = 0; i < mode; ++i) {
        AE10_Vec4 t;
        t.setAdd(buf1.v[i], st->v50);
        buf0.v[i] = t;
        if (d > 0.0f) {
            buf0.v[i].w = d;
        } else {
            buf0.v[i].w = 0.0f;
        }
    }
    st->v50 = buf0.v[0];
}
