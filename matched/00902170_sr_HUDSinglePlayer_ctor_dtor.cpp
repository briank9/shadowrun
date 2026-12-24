// STATUS: MATCH
// DOES: [HUD] Destructor of the single player hint line: frees its text.
// sr::HUDSinglePlayer destructor: refcounted string member at +0xb0 (inline release), vector-like member
// with an out-of-line dtor at +0xb4, base HUDElement (0x79e680). EH map: state 0 = base, 1 = +0xb0.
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

struct Vec2C {
    void* first; void* last; void* end;
    ~Vec2C();               // 0x446970
};

namespace sr {
struct HUDElement {
    char pad_4[0xac];
    virtual ~HUDElement();  // 0x79e680
};
struct HUDSinglePlayer : HUDElement {
    RefStr name;            // +0xb0
    Vec2C items;            // +0xb4
    virtual ~HUDSinglePlayer();
};

// FUNCTION: 00902170
HUDSinglePlayer::~HUDSinglePlayer() {
}
}
