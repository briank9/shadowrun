// STATUS: 10.0% x87 matrix transform scheduling differs
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
};

struct Mat3x3 {
    Vec4 c0, c1, c2;
    void setQuat(const Vec4* q);
};

struct TransformObj {
    Mat3x3 m_rot;
    Vec4 f30;
    Vec4 f40;
    Vec4 f50;
    Vec4 f60;
    Vec4 f70;
    Vec4 f80;
    Vec4 f90;
};

// FUNCTION: 00b409c0
extern "C" void hk_00b409c0(const Vec4* pos, const Vec4* quat, TransformObj* out) {
    out->f90.w = 0.0f;
    out->f90.z = 0.0f;
    out->f90.y = 0.0f;
    out->f90.x = 0.0f;
    out->f60 = *quat;
    out->f70 = *quat;
    out->m_rot.setQuat(quat);
    out->f30 = *pos;
    float x = out->f80.x;
    float y = out->f80.y;
    float z = out->f80.z;
    float savedW = out->f40.w;
    Vec4 t;
    t.x = y * out->m_rot.c1.x + x * out->m_rot.c0.x + z * out->m_rot.c2.x;
    t.y = y * out->m_rot.c1.y + x * out->m_rot.c0.y + z * out->m_rot.c2.y;
    t.z = y * out->m_rot.c1.z + x * out->m_rot.c0.z + z * out->m_rot.c2.z;
    out->f40.x = pos->x + t.x;
    out->f40.y = t.y + pos->y;
    out->f40.z = pos->z + t.z;
    out->f40.w = pos->w + 0.0f;
    out->f50 = out->f40;
    out->f40.w = savedW;
    out->f50.w = 0.0f;
}
