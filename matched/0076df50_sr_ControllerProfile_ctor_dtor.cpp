// STATUS: MATCH
// DOES: [Input] Destroys a control layout.
// NAME: sr::ControllerProfile::~ControllerProfile
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

struct Vec {
    int alval;
    void* first;
    void* last;
    void* end;
    ~Vec() {
        if (first) Mem_FreeOrRelease(first, g_heap);
        first = 0;
        last = 0;
        end = 0;
    }
};

struct M60 {
    int x;
    ~M60();                 // 0x4eaa00
};

namespace sr {

struct ProfileBase {
    int f4[3];
    virtual ~ProfileBase(); // 0x46dee0
};

struct ControllerProfile : ProfileBase {
    Buf b10;                // +0x10
    int pad14[(0x48 - 0x14) / 4];
    Vec v48;                // +0x48
    Buf b58;                // +0x58
    int pad5c;
    M60 m60;                // +0x60
    Buf b64;                // +0x64
    void Shutdown();        // 0x76b110
    virtual ~ControllerProfile();
};

// FUNCTION: 0076df50
ControllerProfile::~ControllerProfile() {
    Shutdown();
}

}
