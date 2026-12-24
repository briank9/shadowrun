// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Probably: Writes the text that offers an item to the player, with one inserted name, or with two when a second name is given.
// NAME: sr::HUDWindow::FormatPickupPrompt
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void FreeBlock(void* b) { Mem_FreeOrRelease(b, DAT_011e86d8); }

struct WS {
    wchar_t* p;
    WS(wchar_t* s) { Assign(s); }
    WS* Assign(wchar_t* s);
    ~WS() {
        if (p && InterlockedDecrement((long*)p - 1) == 0)
            FreeBlock((char*)p - 4);
    }
};

struct Obj {
    int a[11];
    Obj();
    Obj(const Obj&);
    Obj& operator=(const Obj&);
    ~Obj();
    void SetStorage(int x);
};
template<> inline void std::allocator<Obj>::deallocate(Obj* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct ObfField {
    unsigned v;
    wchar_t* Decode();
};

WS Text_ExpandTimeTokens(const WS& s, const std::vector<Obj>& v, int flags);

struct BlankStr {
    bool IsBlank();
};

struct TextOwner {
    char pad_0[0xd4];
    ObfField field_d4;
    ObfField field_d8;
    WS ExpandTimeTokensWide(int storage, BlankStr* second);
};

// FUNCTION: 00792080
WS TextOwner::ExpandTimeTokensWide(int storage, BlankStr* second)
{
    if (second->IsBlank()) {
        std::vector<Obj> v;
        v.push_back(Obj());
        v[0].SetStorage(storage);
        {
            WS s(field_d4.Decode());
            return Text_ExpandTimeTokens(s, v, 0);
        }
    } else {
        std::vector<Obj> v;
        v.push_back(Obj());
        v.push_back(Obj());
        v[0].SetStorage(storage);
        v[1].SetStorage((int)second);
        {
            WS s(field_d8.Decode());
            return Text_ExpandTimeTokens(s, v, 0);
        }
    }
}
