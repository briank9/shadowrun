// STATUS: MATCH
// DOES: [Effects] Colours an object by how much health it has left.
// NAME: sr::Object::UpdateColorByHealth
union FloatBits { float f; unsigned bits; };
void __stdcall Ordinal_5020(unsigned, unsigned, float*);
struct EncodedFloat {
    unsigned key;
    bool secure;
    char pad[7];
    unsigned a, b, masked;
    __forceinline float Get() const {
        if (secure) {
            float r;
            Ordinal_5020(a, b, &r);
            return r;
        }
        FloatBits result;
        result.bits = (~key & masked) | (~masked & key);
        return result.f;
    }
};
struct Model {
    char pad[0x8a];
    bool scale, useColor;
    char pad8c[0xa4 - 0x8c];
    float threshold;
};
struct HandleEntry { Model* ptr; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Model* Resolve(const unsigned& handle) {
    volatile HandleEntry* q = &g_HandleTable[handle & 0xffff];
    Model* ptr = q->ptr;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.ptr = ptr;
    unsigned id = handle;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = id;
    if (a == b) return entry.ptr;
    return 0;
}
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color() {}
    Color& operator=(const Color& c) { r=c.r; g=c.g; b=c.b; a=c.a; return *this; }
    Color(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
};
void Color_RgbToHsv(const Color&, float*, float*, float*, float*);
Color Color_HsvToRgb(float, float, float, float);
__forceinline float Fraction(float v, float hi, float lo) {
    float f = (v - lo) / (hi - lo);
    if (f < 0.0f) f = 0.0f;
    else if (f > 1.0f) f = 1.0f;
    return f;
}

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
namespace sr {
struct VTV {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4)
    V4(v5) V4(v6) V4(v7)
    virtual void v92();
    virtual void SetColor(const Color&);
    int pad[6];
    unsigned handle;
    char pad20[0xf0 - 0x20];
    float color[4];
    char pad100[0x284 - 0x100];
    EncodedFloat value, maximum;
    void vf5E();
};

// FUNCTION: 008dca90
void VTV::vf5E()
{
    Model* model = Resolve(handle);
    float limit = maximum.Get();
    float v = value.Get();
    if (model->scale && model->useColor) {
        float f = Fraction(v, limit, model->threshold);
        float h, s, light, a;
        Color_RgbToHsv(*(Color*)color, &h, &s, &light, &a);
        light = (1.0 - f) * 0.20000000298023224 + f;
        Color out;
        out = Color_HsvToRgb(h, 1.0f, light, a);
        SetColor(out);
    } else if (model->scale) {
        float f = Fraction(v, limit, model->threshold);
        Color out(f, f, f, 1.0f);
        SetColor(out);
    } else if (model->useColor) {
        SetColor(*(Color*)color);
    }
}
}
