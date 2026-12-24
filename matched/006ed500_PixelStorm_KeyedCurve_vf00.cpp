// STATUS: MATCH
// DOES: [Effects] Destroys a curve made of straight pieces and frees its memory when asked to.
// NAME: PixelStorm::KeyedCurve::DeletingDestructor
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

namespace PixelStorm {

struct Base {
    virtual ~Base() throw();
};

struct KeyedBuf {
    void* p;
    ~KeyedBuf() throw() {
        if (p != 0) {
            Mem_FreeOrRelease(p, g_heap_11e86d8);
        }
    }
};

// FUNCTION: 006ed500 ??_GKeyedCurve@PixelStorm@@UAEPAXI@Z
struct KeyedCurve : Base {
    int pad_0;
    KeyedBuf keys;

    virtual ~KeyedCurve() throw() {}
    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_11e86d8);
    }
};

static KeyedCurve g_keyed_curve;
void UseKeyedCurve(KeyedCurve* p) { delete p; }

}  // namespace PixelStorm
