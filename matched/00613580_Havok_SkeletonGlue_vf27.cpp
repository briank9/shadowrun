// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Casts a ray against every body of a skeleton: moves the ray into the space of each bone and asks the shape of that body, unless the ray belongs to the owner of the skeleton.
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Xform { Vec4 a, b, c, t; };
struct Mat48 { float f[12]; };
void __cdecl MatToTransform(Xform* out, const Mat48* in);  // 0x609f40

struct Pose { char pad0[0x250]; Mat48* mats; };
struct GameObj {
    char pad0[4];
    unsigned short m_id;         // 0x04
    char pad6[0x5a];
    unsigned m_handle;           // 0x60
};
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                        // 0x11e8cf0
__forceinline void* Resolve(volatile HandleEntry* q, const unsigned& h) {
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct RayInput {
    Vec4 m_from;                 // 0x00
    Vec4 m_to;                   // 0x10
    int m_filterShapes;          // 0x20
    union { unsigned m_filterInfo; struct { unsigned short m_lo; unsigned short m_layer; }; struct { signed short m_lo2; signed short m_slayer; }; };
};
struct ShapeRayInput {
    Vec4 m_from;                 // 0x00
    Vec4 m_to;                   // 0x10
    unsigned m_filterInfo;       // 0x20
};
struct CdBody;
struct Collector;
struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void castRayWithCollector(const ShapeRayInput& in, const CdBody& body, Collector& c);  // +0x0c
};
struct CdBody { const Shape* m_shape; int m_key; const void* m_motion; };
struct Body { char pad0[0x10]; CdBody m_collidable; };

__forceinline void TransformInv(Vec4& o, const Xform& m, const Vec4& p) {
    float x = (float)((double)p.x - (double)m.t.x);
    float y = (float)((double)p.y - (double)m.t.y);
    float z = (float)((double)p.z - (double)m.t.z);
    o.x = (float)((double)m.a.y * y + (double)m.a.x * x + (double)m.a.z * z);
    o.y = (float)((double)m.b.y * y + (double)m.b.x * x + (double)m.b.z * z);
    o.z = (float)((double)m.c.y * y + (double)m.c.x * x + (double)m.c.z * z);
    o.w = 0.0f;
}

struct SkeletonGlue {
    char pad0[0x14];
    unsigned m_owner;            // 0x14
    char pad18[8];
    bool m_addToWorld;           // 0x20
    char pad21[3];
    int m_count;                 // 0x24
    int pad28;
    Body** m_bodies;             // 0x2c
    int pad30;
    int* m_boneIndices;          // 0x34
    void vf27(void* world, ShapeRayInput* out, const RayInput* in, Collector* c);
};

// FUNCTION: 0x00613580
void SkeletonGlue::vf27(void* world, ShapeRayInput* out, const RayInput* in, Collector* c) {
    GameObj* obj = (GameObj*)Resolve(&g_handleTable[m_owner & 0xffff], m_owner);
    Pose* pose = (Pose*)Resolve(&g_handleTable[obj->m_handle & 0xffff], obj->m_handle);
    if (obj->m_id != in->m_layer) {
        for (int i = 0; i < m_count; ++i) {
            Xform xf;
            MatToTransform(&xf, &pose->mats[m_boneIndices[i]]);
            Body* b = m_bodies[i];
            CdBody& cd = b->m_collidable;
            Shape* shape = (Shape*)cd.m_shape;
            float x = (float)((double)in->m_from.x - (double)xf.t.x);
            float y = (float)((double)in->m_from.y - (double)xf.t.y);
            float z = (float)((double)in->m_from.z - (double)xf.t.z);
            out->m_from.x = (float)((double)xf.a.y * (double)y + (double)xf.a.x * (double)x + (double)xf.a.z * (double)z);
            out->m_from.y = (float)((double)xf.b.y * (double)y + (double)xf.b.x * (double)x + (double)xf.b.z * (double)z);
            out->m_from.z = (float)((double)xf.c.y * (double)y + (double)xf.c.x * (double)x + (double)xf.c.z * (double)z);
            out->m_from.w = 0.0f;
            x = (float)((double)in->m_to.x - (double)xf.t.x);
            y = (float)((double)in->m_to.y - (double)xf.t.y);
            z = (float)((double)in->m_to.z - (double)xf.t.z);
            out->m_to.x = (float)((double)xf.a.y * (double)y + (double)xf.a.x * (double)x + (double)xf.a.z * (double)z);
            out->m_to.y = (float)((double)xf.b.y * (double)y + (double)xf.b.x * (double)x + (double)xf.b.z * (double)z);
            out->m_to.z = (float)((double)xf.c.y * (double)y + (double)xf.c.x * (double)x + (double)xf.c.z * (double)z);
            out->m_to.w = 0.0f;
            out->m_filterInfo = in->m_filterInfo;
            if (!m_addToWorld) cd.m_motion = &xf;
            shape->castRayWithCollector(*out, cd, *c);
        }
    }
}
