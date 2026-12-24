// STATUS: MATCH
// DOES: [HUD] Destructor of the match panel (clock, score and game mode messages): frees its texts.
// sr::HUDGameType destructor: three refcounted strings (+0x2dc, +0x2e8, +0x2fc), an array of 4 StrBuf at +0x214
// (out-of-line element dtor 0x40114f via eh_vector_destructor_iterator), base HUDElement (0x79e680).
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

struct StrBuf {
    char* p;
    ~StrBuf();              // 0x40114f
};

namespace sr {
struct HUDElement {
    char pad_4[0xac];
    virtual ~HUDElement();  // 0x79e680
};
struct HUDGameType : HUDElement {
    int pad_b0[(0x214 - 0xb0) / 4];
    StrBuf bufs[4];         // +0x214
    int pad_224[(0x2dc - 0x224) / 4];
    RefStr s0;              // +0x2dc
    int pad_2e0[2];
    RefStr s1;              // +0x2e8
    int pad_2ec[4];
    RefStr s2;              // +0x2fc
    virtual ~HUDGameType();
};

// FUNCTION: 00903b80
HUDGameType::~HUDGameType() {
}
}
