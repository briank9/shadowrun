// STATUS: 4.6% switched to __cdecl free function (3 versions tested)
// FUNCTION: 00b02430
// FLAGS: /O2 /Gy

struct Vec4 {
    float x, y, z, w;
};

struct Mat4 {
    Vec4 c0, c1, c2, c3;
};

struct InIdx {
    unsigned char b;
    unsigned char pad;
    unsigned short w;
};

struct OutStruct {
    Vec4 pos;
    Vec4 vec;
    int id;
};

struct TransformInfo {
    Vec4 r0;
    Vec4 r1;
    Vec4 r2;
    float scale;
    float w;
    int kind;
};

struct Container {
    char pad[0x14];
    const Mat4* mA;
    const Mat4* mB;

    
};

static inline void TransformPoint(Vec4& out, const Mat4& m, const Vec4& v) {
    float vx = v.x, vy = v.y, vz = v.z;
    out.x = m.c1.x * vy + m.c0.x * vx + m.c2.x * vz + m.c3.x;
    out.y = m.c1.y * vy + m.c0.y * vx + m.c2.y * vz + m.c3.y;
    out.z = m.c1.z * vy + m.c0.z * vx + m.c2.z * vz + m.c3.z;
    out.w = 0.0f;
}

static inline void TransformDir(Vec4& out, const Mat4& m, const Vec4& v) {
    float vx = v.x, vy = v.y, vz = v.z;
    out.x = m.c1.x * vy + m.c0.x * vx + m.c2.x * vz;
    out.y = m.c1.y * vy + m.c0.y * vx + m.c2.y * vz;
    out.z = m.c1.z * vy + m.c0.z * vx + m.c2.z * vz;
    out.w = 0.0f;
}

static inline void ScaleVec(Vec4& out, const Vec4& v, float s) {
    out.x = v.x * s;
    out.y = v.y * s;
    out.z = v.z * s;
    out.w = v.w * s;
}

void __cdecl Compute_00b02430(Container* self, OutStruct* out, const InIdx* idx, const TransformInfo* t) {
    if (t->kind <= 2) {
        int b = idx->b;
        out->id = idx->w;
        TransformPoint(out->pos, *self->mB, t->r1);
        ScaleVec(out->vec, ((const Vec4*)self->mA)[b], -t->scale);
        out->vec.w = t->w;
    } else if (t->kind <= 6) {
        int b = idx->b - 4;
        out->id = idx->w;
        TransformPoint(out->pos, *self->mA, t->r0);
        ScaleVec(out->vec, ((const Vec4*)self->mB)[b], -t->scale);
        out->vec.w = t->w;
    } else {
        out->id = idx->w;
        TransformPoint(out->pos, *self->mA, t->r0);
        TransformDir(out->vec, *self->mA, t->r2);
        out->vec.w = t->w;
    }
}
