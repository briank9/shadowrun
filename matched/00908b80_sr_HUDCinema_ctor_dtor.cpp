// STATUS: MATCH
// DOES: [HUD] Constructor of the full screen slide show: no picture chosen, no colour.
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();

struct PtrVec {
    void** first;
    void** last;
    void** end;
    PtrVec() { Buy(0); }
    static void Xlen();
    bool Buy(unsigned n) {
        first = 0; last = 0; end = 0;
        if (n == 0) return false;
        Xlen();
        return true;
    }
    ~PtrVec();
};

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec4& Zero4() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }

namespace sr {
struct HUDElement {
    char pad_4[0xb0];
    HUDElement(unsigned v);
    virtual ~HUDElement();
};
struct HUDCinema : HUDElement {
    PtrVec elems;   // +0xb4
    Vec4 color;     // +0xc0
    int field_d0;
    int field_d4;
    float field_d8;
    float field_dc;
    float field_e0;
    float field_e4;
    int field_e8;
    int field_ec;
    float field_f0;
    double field_f8;
    HUDCinema(unsigned v);
    virtual ~HUDCinema();
};

// FUNCTION: 00908b80
HUDCinema::HUDCinema(unsigned v) : HUDElement(v) {
    color = Zero4();

    field_d8 = 0.0f;
    field_dc = 0.0f;
    field_e0 = 0.0f;
    field_e4 = 0.0f;
    field_f0 = 0.0f;
    field_d0 = -1;
    field_d4 = -1;
    field_e8 = -1;
    field_ec = 0;
    field_f8 = 0.0;
}
}
