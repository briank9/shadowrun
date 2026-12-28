// STATUS: MATCH
// FUNCTION: 00b1ac40
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Sets a number of bodies back to the time of a hit and lists those that were not listed yet.
// NAME: hkToiSolver_BackstepBodies

extern void hkArrayUtil_reserveMore(void* arr, int elemSize);

struct hkVec4 {
    float x, y, z, w;
    void copyFrom(const hkVec4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }
};

struct SweptStateB1A {
    unsigned char pad00[0x40];
    hkVec4 m_40;
    hkVec4 m_50;
    hkVec4 m_60;
    hkVec4 m_70;
};

struct BodyB1A {
    unsigned char pad00[0xb0];
    SweptStateB1A m_state;
};

struct TimeInfoB1A {
    unsigned char pad00[0x14];
    float m_endTime;
};

struct SimB1A {
    unsigned char pad00[0x08];
    TimeInfoB1A* m_time;
};

struct ContextB1A {
    unsigned char pad00[0x18];
    SimB1A* m_sim;
    unsigned char pad1c[0x30];
    BodyB1A** m_bodies;
    int m_numBodies;
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    void pushBack(const T& v) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, sizeof(T));
        }
        m_data[m_size++] = v;
    }
};

struct CharArray {
    char* m_data;
};

extern void __cdecl hk_00b40240(float t, SweptStateB1A* out);

void Havok_hk_00b1ac40(float t, ContextB1A* ctx, CharArray* flags, hkArray<BodyB1A*>* out)
{
    for (int i = 0; i < ctx->m_numBodies; i++) {
        BodyB1A* b = ctx->m_bodies[i];
        SweptStateB1A* s = &b->m_state;
        hk_00b40240(t, s);
        if (flags->m_data[i] != 8) {
            out->pushBack(b);
            flags->m_data[i] = 8;
        }
        s->m_40.copyFrom(s->m_50);
        s->m_60.copyFrom(s->m_70);
        s->m_40.w = t;
        s->m_50.w = 1.0f / (ctx->m_sim->m_time->m_endTime - t);
    }
}
