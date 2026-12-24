// STATUS: MATCH
// DOES: [Animation] Removes the holder of one animation.
// NAME: Anim::AnimHolder::~AnimHolder
// AnimHolder destructor: refcounted string member at +0x10 (inline release), member with dtor at +0x7c,
// base BlenderNodeBase.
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

struct TableRef {
    unsigned h;
    ~TableRef();            // 0x40155f
};

struct BlenderNodeBase {
    char pad_4[0xc];
    virtual ~BlenderNodeBase();   // 0x4b4840
};

namespace Anim {
struct AnimHolder : BlenderNodeBase {
    RefStr name;            // +0x10
    char pad_14[0x68];
    TableRef ref;           // +0x7c
    virtual ~AnimHolder();
};

// FUNCTION: 004b2c50
AnimHolder::~AnimHolder() {
}
}
