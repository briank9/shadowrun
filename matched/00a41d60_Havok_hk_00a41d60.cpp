// FUNCTION: 0x00a41d60
// STATUS: 23.9% (Constraint vector math partial)
// FLAGS: /O2 /Gy

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct ConstraintState {
    char pad[0x10];
    unsigned char m_flag0;   // 0x10
    unsigned char m_flag1;   // 0x11
    unsigned char m_flag2;   // 0x12
    unsigned char m_flag3;   // 0x13
    char pad2[0x0c];
    hkVec4 m_a;              // 0x20
    hkVec4 m_b;              // 0x30
};

struct Basis {
    char pad[0x10];
    void getAngle(const hkVec4* a, const hkVec4* b, float* out);
};

struct RefState {
    char pad[0x0c];
    float m_refAngle;
};

void hk_00a41d60(const ConstraintState* s, const hkVec4* v, const RefState* ref, hkVec4* out) {
    float da = s->m_a.y * v->y + s->m_a.x * v->x + s->m_a.z * v->z;
    hkVec4 pa = { s->m_a.x * da, s->m_a.y * da, s->m_a.z * da, s->m_a.w * da };

    hkVec4 cr;
    cr.x = s->m_a.y * s->m_b.z - s->m_a.z * s->m_b.y;
    cr.y = s->m_a.z * s->m_b.x - s->m_a.x * s->m_b.z;
    cr.z = s->m_a.x * s->m_b.y - s->m_b.x * s->m_a.y;
    cr.w = 0.0f;
    float dc = cr.y * v->y + cr.x * v->x + cr.z * v->z;
    hkVec4 pc = { cr.x * dc, cr.y * dc, cr.z * dc, cr.w * dc };

    float db = s->m_b.y * v->y + s->m_b.x * v->x + s->m_b.z * v->z;
    hkVec4 pb = { s->m_b.x * db, s->m_b.y * db, s->m_b.z * db, s->m_b.w * db };

    out->x = 0.0f; out->y = 0.0f; out->z = 0.0f; out->w = 0.0f;
    if (s->m_flag1) {
        out->x = pb.x + 0.0f;
        out->y = pb.y + 0.0f;
        out->z = pb.z + 0.0f;
        out->w = pb.w + 0.0f;
    }
    if (s->m_flag0) {
        out->x += pa.x;
        out->y += pa.y;
        out->z += pa.z;
        out->w += pa.w;
    }
    if (s->m_flag2) {
        out->x += pc.x;
        out->y += pc.y;
        out->z += pc.z;
        out->w += pc.w;
    }
    if (s->m_flag3) {
        float ang = db;
        ((Basis*)v)->getAngle(&s->m_a, &pc, &ang);
        float r = ref->m_refAngle;
        while (ang - r > 3.141592653589793) ang -= 6.283185307179586;
        while (ang - r < -3.141592653589793) ang += 6.283185307179586;
        out->w = ang;
    }
}
