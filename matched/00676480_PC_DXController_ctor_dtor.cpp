// STATUS: MATCH
// DOES: [Input] Destroys the object of an older controller.
// NAME: PC::DXController::~DXController
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct IUnk {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual void __stdcall Release();
    virtual void __stdcall s3();
    virtual void __stdcall s4();
    virtual void __stdcall s5();
    virtual void __stdcall s6();
    virtual void __stdcall s7();
    virtual void __stdcall s8();
    virtual void __stdcall s9();
    virtual void __stdcall s10();
    virtual void __stdcall Unacquire();
};

namespace DirectX {
struct Controller {
    virtual ~Controller();                          // 0xbcdd60
    int pad_4[5];
    IUnk* dev;                                      // +0x18
    int pad_1c[6];
};
}

namespace PC {
struct DXController : DirectX::Controller {
    Array<int> a34;
    Array<int> a3c;
    Array<int> a44;
    Array<int> a4c;
    int pad_54[2];
    IUnk* p5c;                                      // +0x5c
    IUnk* p60;                                      // +0x60
    int pad_64;
    float f68;                                      // +0x68
    virtual ~DXController();
};

// FUNCTION: 00676480
DXController::~DXController()
{
    if (p5c) {
        p5c->Unacquire();
        p5c->Release();
    }
    if (f68 != 0.0f) {
        p60->Unacquire();
        p60->Release();
    }
    if (dev) dev->Release();
    dev = 0;
}
}
