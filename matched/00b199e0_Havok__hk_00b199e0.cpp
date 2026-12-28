// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Writes the speeds of a number of bodies to their entries for the solver.
// NAME: hkToiSolver_CopyVelocities
// FUNCTION: 00b199e0 ?hk_00b199e0@@YAXPAUOutBase@@PAUArr@@@Z
struct Vec4 {
    float x, y, z, w;
    void hk_b3c0c0(void* mid, void* src);
};

struct Dst {
    unsigned char pad00;
    unsigned char m_flag;
    unsigned char pad02[0x0e];
    float f10, f14, f18, f1c;
    Vec4 m_20;
    unsigned char pad30[0x20];
    unsigned char m_50[16];
};

struct Src {
    unsigned char pad00[0x64];
    int m_offset;
    unsigned char pad68[0x180 - 0x68];
    float f180, f184, f188, f18c;
    float f190, f194, f198, f19c;
};

struct OutBase {
    unsigned char pad00[0x0c];
    char* m_base;
};

struct Arr {
    Src** m_data;
    int m_size;
};

void hk_00b199e0(OutBase* out, Arr* arr) {
    for (int i = 0; i < arr->m_size; ++i) {
        Src* s = arr->m_data[i];
        Dst* const& d = (Dst*)(out->m_base + s->m_offset);
        d->f10 = s->f180;
        d->f14 = s->f184;
        d->f18 = s->f188;
        d->f1c = s->f18c;
        if (d->m_flag != 0) {
            d->m_20.x = s->f190;
            d->m_20.y = s->f194;
            d->m_20.z = s->f198;
            d->m_20.w = s->f19c;
        } else {
            d->m_20.hk_b3c0c0(d->m_50, &s->f190);
        }
    }
}
