// STATUS: MATCH
// Lazy create: obj = new T(ToNarrow(name) + owner->root->path, 0, 0); path read via inline accessor (fixes regs).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Opens the settings file that a setting names, once, and returns it.
// NAME: ConfigEntry::OpenReferencedFile
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

struct WWS { wchar_t* s; };
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    }
    WS operator+(const WS& o) const;
};
WS ToNarrow(const WWS& w);

struct T {
    static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    T(const WS& path, int a, int b);
    int d[0x2c / 4];
};
struct Root { char pad[0x24]; WS path; };
struct Owner { Root* root; const WS& Path() const { return root->path; } };
struct C {
    Owner* owner;
    int pad_4;
    WWS name;
    T* obj;
    bool Get(T** out);
};

// FUNCTION: 00496d70
bool C::Get(T** out) {
    if (obj == 0) {
        WS n = ToNarrow(name);
        obj = new T(n + owner->Path(), 0, 0);
    }
    *out = obj;
    return true;
}
