// STATUS: MATCH
// DOES: [Particles] Destroys the settings of a layer of an effect and frees their memory when asked to.
// NAME: PixelStorm::Layer::DeletingDestructor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct String {
    wchar_t* text;
    long* RefCount() const { return (long*)text - 1; }
    ~String() {
        if (text && InterlockedDecrement(RefCount()) == 0)
            Mem_FreeOrRelease(RefCount(), g_heap);
    }
};

namespace PixelStorm {
struct Base {
    virtual ~Base() throw();
    char pad[0x3c];
};
struct Layer : Base {
    String name;
    virtual ~Layer() throw() {}
    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap);
    }
};

// FUNCTION: 006b9fd0
Layer* CreateLayer() {
    return new Layer;
}
}
