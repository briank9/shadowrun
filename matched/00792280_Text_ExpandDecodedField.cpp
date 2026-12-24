// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Writes the message about an item that the player has just picked up, with its name.
// NAME: sr::HUDWindow::FormatPickedUpMessage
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

struct TextOwner {
    char pad_0[0xdc];
    ObfField field_dc;
    WS ExpandDecodedField(int storage);
};

// FUNCTION: 00792280
WS TextOwner::ExpandDecodedField(int storage)
{
    std::vector<Obj> v;
    v.push_back(Obj());
    v[0].SetStorage(storage);
    {
        WS s(field_dc.Decode());
        return Text_ExpandTimeTokens(s, v, 0);
    }
}
