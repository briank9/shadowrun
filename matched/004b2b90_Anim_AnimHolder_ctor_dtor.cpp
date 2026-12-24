// STATUS: MATCH
// DOES: [Animation] Sets up the holder of one animation with its start values.
// NAME: Anim::AnimHolder::AnimHolder
// AnimHolder constructor: base BlenderNodeBase(arg), refcounted string at +0x10 (EH state 1), state block at +0x2c
// (out-of-line ctor 0x4bf990, no dtor), table ref at +0x7c.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    RefStr() : p(0) {}
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

struct TableRef {
    unsigned h;
    TableRef() : h(0) {}
    ~TableRef();
};

struct StateBlock {
    int d[0x14];
    StateBlock();
};

struct BlenderNodeBase {
    int f4;
    BlenderNodeBase(int a);
    virtual ~BlenderNodeBase();
};

namespace Anim {
struct AnimHolder : BlenderNodeBase {
    int f8;                 // +0x08
    int fc;                 // +0x0c
    RefStr name;            // +0x10
    bool b14, b15, b16;     // +0x14
    float f18, f1c, f20;    // +0x18
    bool b24;               // +0x24
    StateBlock* pState;     // +0x28
    StateBlock state;       // +0x2c
    TableRef ref;           // +0x7c
    AnimHolder(int a);
    virtual ~AnimHolder();
};

// FUNCTION: 004b2b90
AnimHolder::AnimHolder(int a) : BlenderNodeBase(a), f8(0), fc(0), f18(0.0f), f1c(0.0f) {
    pState = &state;
    b24 = false;
    b14 = false;
    b15 = false;
    b16 = false;
    f18 = 1.0f;
    f1c = 1.0f;
    f20 = 1.0f;
}
}
