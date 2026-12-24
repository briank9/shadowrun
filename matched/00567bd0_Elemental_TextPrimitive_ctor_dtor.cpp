// STATUS: MATCH
// DOES: [UI] Destroys a font.
// NAME: Elemental::TextPrimitive::~TextPrimitive
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // DAT_011e86d8

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct Elem {
    int pad_0[5];
    void* a;      // 0x14
    int pad_18;
    void* b;      // 0x1c
};

struct ElemArray {
    Elem* data;
    int count;
    __forceinline ~ElemArray() {
        if (data) Mem_FreeOrRelease(data, g_heap);
    }
};

namespace Elemental {
struct PrimitiveBase {
    virtual ~PrimitiveBase();
};
struct TextPrimitive : PrimitiveBase {
    int pad_4[0x3f];
    WS text;            // 0x100
    int pad_104[0xb];
    ElemArray items;    // 0x130
    virtual ~TextPrimitive() throw();
};
}

// FUNCTION: 00567bd0 ??1TextPrimitive@Elemental@@UAE@XZ
Elemental::TextPrimitive::~TextPrimitive() throw()
{
    for (int i = 0; i < items.count; i++) {
        if (items.data[i].a) Mem_FreeOrRelease(items.data[i].a, g_heap);
        if (items.data[i].b) Mem_FreeOrRelease(items.data[i].b, g_heap);
    }
}
