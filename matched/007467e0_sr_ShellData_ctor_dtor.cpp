// STATUS: MATCH
// DOES: [Data] Destroys the data of the menus with all lists.
// NAME: sr::ShellData::~ShellData
#define _SECURE_SCL 0
#include <vector>

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Handle {
    unsigned value;
    ~Handle();  // 004eaa00
};
struct SharedString {
    wchar_t* text;
    ~SharedString() {
        if (text && !InterlockedDecrement((long*)text - 1))
        {
            long* ref = (long*)text - 1;
            Mem_FreeOrRelease(ref, g_heap);
        }
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
};

struct Item {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void Release();
};
template<class T> struct GameAlloc : std::allocator<T> {
    template<class U> struct rebind { typedef GameAlloc<U> other; };
    void deallocate(T* p, unsigned int) { Mem_FreeOrRelease(p, g_heap); }
};
struct Items {
    std::vector<Item*, GameAlloc<Item*> > list;
    int pad[2];
    __forceinline void ReleaseAll() {
        int count = list.size();
        for (int i = 0; i < count; ++i)
        {
            Item** ref = &list[i];
            (*ref)->Release();
        }
    }
};

namespace Adept {
struct AdeptShellData {
    virtual ~AdeptShellData();  // 0052e920
    char pad04[0x40 - 4];
};
}

namespace sr {
struct ShellData : Adept::AdeptShellData {
    Array<int> a040;
    Array<Handle> a048;
    Array<int> a050;
    Array<Handle> a058;
    Array<int> a060;
    Array<Handle> a068;
    Array<int> a070;
    Items items078, items090, items0a8;
    Handle h0c0, h0c4, h0c8, h0cc, h0d0, h0d4, h0d8, h0dc;
    Handle h0e0, h0e4, h0e8, h0ec, h0f0, h0f4, h0f8, h0fc;
    Handle h100, h104, h108, h10c, h110, h114, h118, h11c;
    Handle h120, h124, h128, h12c;
    Handle handles130[9];
    Handle h154, h158, h15c, h160, h164, h168, h16c, h170;
    Handle h174, h178, h17c, h180, h184, h188, h18c, h190;
    Handle h194, h198, h19c, h1a0, h1a4, h1a8, h1ac, h1b0;
    Handle h1b4, h1b8, h1bc, h1c0, h1c4, h1c8, h1cc, h1d0;
    Handle h1d4, h1d8, h1dc, h1e0, h1e4, h1e8, h1ec, h1f0;
    Handle h1f4, h1f8, h1fc, h200, h204, h208, h20c, h210;
    Handle h214, h218, h21c, h220, h224, h228, h22c, h230;
    Handle h234, h238, h23c, h240, h244, h248, h24c, h250;
    Handle h254, h258, h25c, h260, h264, h268, h26c, h270;
    Handle h274, h278, h27c, h280, h284, h288, h28c, h290;
    Handle h294, h298, h29c, h2a0, h2a4, h2a8, h2ac, h2b0;
    Handle h2b4, h2b8, h2bc, h2c0, h2c4, h2c8, h2cc, h2d0;
    Handle h2d4, h2d8, h2dc, h2e0, h2e4, h2e8, h2ec, h2f0;
    Handle h2f4, h2f8, h2fc, h300, h304, h308, h30c, h310;
    Handle h314, h318, h31c, h320, h324, h328, h32c;
    SharedString text330;
    char pad334[0x34c - 0x334];
    Handle h34c, h350, h354, h358, h35c, h360, h364, h368;
    Handle h36c, h370, h374, h378, h37c, h380, h384, h388;
    Handle h38c, h390;
    char pad394[0x400 - 0x394];
    Array<int> a400;
    virtual ~ShellData();
};

// FUNCTION: 007467e0
ShellData::~ShellData() {
    items090.ReleaseAll();
    items0a8.ReleaseAll();
    items078.ReleaseAll();
}
}
