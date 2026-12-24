// STATUS: MATCH
// DOES: [HUD] Destroys a list entry of the buy screen and lets go of its texts.
// NAME: BuyListEntry_Destroy
// Non-virtual dtor: refcounted strings at +8/+0xc, TableRef at +0x1c (inline release).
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

struct Obj {
    char pad_0[8];
    RefStr s8;              // +8
    RefStr sC;              // +0xc
    char pad_10[0xc];
    TableRef t1C;           // +0x1c
    ~Obj();
};

// FUNCTION: 00922700
Obj::~Obj() {
}
