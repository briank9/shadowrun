// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Constructor of the drawing context of the menus: unit matrices, no shaders, no brush, usual blending.
// NAME: XuiRenderContext_ctor
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct Mat4 {
    float m[4][4];
};
static __forceinline Mat4* MatIdentity(Mat4* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] =
    pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] =
    pOut->m[2][0] = pOut->m[2][1] = pOut->m[2][3] =
    pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
    return pOut;
}

struct Obj {
    int f0;
    Mat4 m1;        // 0x4
    Mat4 m2;        // 0x44
    int f84, f88, f8c, f90;
    int f94[5];     // 0x94
    int fa8, fac, fb0, fb4, fb8, fbc, fc0, fc4, fc8;
    unsigned fcc;
    int fd0, fd4, fd8, fdc;
    int fe0, fe4, fe8;
    int fec;
    int ff0[16];    // 0xf0
    Obj* Obj_ZeroAllFields();
};

// FUNCTION: 00ba3682
Obj* Obj::Obj_ZeroAllFields()
{
    f0 = 0;
    MatIdentity(&m1);
    MatIdentity(&m2);
    f84 = 0;
    f88 = 0;
    f8c = 0;
    f90 = 0;
    memset(f94, 0, sizeof(f94));
    fc8 = -1;
    fb8 = -1;
    fac = 2;
    fb0 = 2;
    fbc = 0;
    fc0 = 0;
    fc4 = 0;
    fcc = 0x80000000;
    fd0 = 1;
    fd4 = 0;
    fb4 = 0;
    fd8 = 0;
    fdc = 0;
    fa8 = 0;
    fec = 0;
    memset(ff0, 0, sizeof(ff0));
    return this;
}
