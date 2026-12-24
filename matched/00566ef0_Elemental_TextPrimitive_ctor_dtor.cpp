// STATUS: MATCH
// DOES: [UI] Creates an empty font for writing texts, made for a screen of 1280 by 720.
// NAME: Elemental::TextPrimitive::TextPrimitive
extern const float g_float_00f1b190;   // 1.0f (3f800000)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
    char* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

inline const Vec2& One2() { static Vec2 v(g_float_00f1b190, g_float_00f1b190); return v; }
inline const Vec4& Identity4() { static Vec4 v(0.0f, 0.0f, 0.0f, 1.0f); return v; }

struct Elem {
    int pad_0[5];
    void* a;
    int pad_18;
    void* b;
};

struct ElemArray {
    Elem* data;
    int count;
    ElemArray() : data(0), count(0) {}
    __forceinline ~ElemArray() {
        if (data) Mem_FreeOrRelease(data, g_heap);
    }
};

namespace Elemental {
struct PrimitiveBase {
    PrimitiveBase(int arg);
    virtual ~PrimitiveBase();
};
struct TextPrimitive : PrimitiveBase {
    int pad_4[0x3f];
    WS text;            // 0x100
    int pad_104[2];
    Vec2 scale;         // 0x10c
    int pad_114[3];
    Vec4 color;         // 0x120
    ElemArray items;    // 0x130
    float invW;         // 0x138
    float invH;         // 0x13c
    int pad_140;
    float height;       // 0x144
    float width;        // 0x148
    TextPrimitive(int arg);
    virtual ~TextPrimitive() throw();
};
}

// FUNCTION: 00566ef0
Elemental::TextPrimitive::TextPrimitive(int arg) : PrimitiveBase(arg)
{
    height = 720.0f;
    width = 1280.0f;
    invW = 0.0015625f;
    invH = 0.0027777778f;
    scale = One2();
    color = Identity4();
}
