// STATUS: MATCH
// DOES: [HUD] Destroys an item entry of the buy screen and lets go of its texts.
// NAME: BuyItem_Destroy
// Non-virtual dtor: refcounted string at +0, TableRef at +0x20, refcounted string at +0x30 (inline release).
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
    RefStr s0;              // +0
    char pad_4[0x1c];
    TableRef t20;           // +0x20
    char pad_24[0xc];
    RefStr s30;             // +0x30
    ~Obj();
};

// FUNCTION: 00922660
Obj::~Obj() {
}
