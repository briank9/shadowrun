// STATUS: MATCH
// DOES: [Camera] Destroys the mission script action for the camera.
// NAME: sr::Action_Camera::~Action_Camera
// sr::Action_Camera destructor: smart ptr at +0x98 (slot 7 release), StrPair at +0x60, refcounted string at +0x5c,
// then the out-of-line gaia::Action dtor (0x5b2260).
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

struct StrPair {
    int d[2];
    ~StrPair();          // 0x5865e0
};

struct Rel {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Release();   // slot 7
};

struct RelPtr {
    Rel* p;
    ~RelPtr() { if (p) p->Release(); p = 0; }
};

namespace gaia {
struct Action {
    virtual ~Action();   // 0x5b2260
    char pad_4[0x58];
};
}

namespace sr {
struct Action_Camera : gaia::Action {
    RefStr name;         // +0x5c
    StrPair sp;          // +0x60
    char pad_68[0x30];
    RelPtr obj;          // +0x98
    virtual ~Action_Camera();
};

// FUNCTION: 0082e1c0
Action_Camera::~Action_Camera() {
}
}
