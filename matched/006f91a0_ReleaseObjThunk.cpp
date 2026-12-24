// STATUS: MATCH
// DOES: [HUD] Destroys a piece of drawing work of the HUD.
// NAME: HudDrawItem::~HudDrawItem
// Non-virtual dtor: TableRef members at +0x80/+0x84, refcounted string at +0x88 (inline release).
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
    char pad_0[0x80];
    TableRef a;             // +0x80
    TableRef b;             // +0x84
    RefStr s;               // +0x88
    ~Obj();
};

// FUNCTION: 006f91a0
Obj::~Obj() {
}
