// FUNCTION: 00610be0
// NAME: Havok::Collidable::vf2D
// SIZE: 715
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkVector4 {
    float x, y, z, w;
};

extern "C" hkVector4* __cdecl hk_00bc9290(hkVector4* out, double t);
extern "C" hkVector4* __cdecl hk_00bc9ab0(hkVector4* out, double t);

struct BaseEntity {
    virtual void vf2D(int a, int b, unsigned int flags);
};

struct Collidable : BaseEntity {
    char pad0[0x84];
    char m_flag88;
    virtual void vf2D(int a, int b, unsigned int flags);
    virtual void setTransform(float* m, int mode);
    virtual int handleFlag10(int b, unsigned int flags);
};

static char* g_timer_01279074;

void Collidable::vf2D(int a, int b, unsigned int flags) {
    if ((flags & 0x10) != 0) {
        b = handleFlag10(b, flags);
        flags &= ~0x10u;
    }
    if (m_flag88 != 0) {
        unsigned int ms = *(unsigned int*)(g_timer_01279074 + 0x134);
        double t = (double)ms / 1000.0;
        hkVector4 tmp;
        hkVector4* pos = hk_00bc9290(&tmp, t);
        hkVector4* q = hk_00bc9ab0(&tmp, t);
        float x = q->x, y = q->y, z = q->z, w = q->w;
        float yy = y * y;
        float zz = z * z;
        float mat[12];
        mat[0] = ((x * x + w * w) - yy) - zz;
        mat[1] = (w * z + x * y) * 2.0f;
        mat[2] = (z * x - w * y) * 2.0f;
        mat[3] = (x * y - w * z) * 2.0f;
        float ww_xx = w * w - x * x;
        mat[4] = (yy + ww_xx) - zz;
        mat[5] = (w * x + z * y) * 2.0f;
        mat[6] = (w * y + z * x) * 2.0f;
        mat[7] = (z * y - w * x) * 2.0f;
        mat[8] = (ww_xx - yy) + zz;
        mat[9] = pos->x;
        mat[10] = pos->y;
        mat[11] = pos->z;
        setTransform(mat, 0);
    }
    BaseEntity::vf2D(a, b, flags);
}
