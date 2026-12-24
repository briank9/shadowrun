// STATUS: MATCH
// DOES: [Network] Fills the answer about the own match for other players who search: name, address, map and state.
// NAME: MatchStatus_Set
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};

#pragma pack(push, 2)
struct Pair8 { __int64 a; short b; };
#pragma pack(pop)

struct Member {
    char pad[0x68];
    WS name;
    Pair8 p6c;
    short pad76;
    int i78;
    int i7c;
    char b80, b81, b82, b83, b84;
    char b85;
    char b86;
    void Set(char a, char b, WS s, Pair8 q, int i1, int i2,
             char c0, char c1, char c2, char c3, char c4);
};

// FUNCTION: 00787510
void Member::Set(char a, char b, WS s, Pair8 q, int i1, int i2,
                 char c0, char c1, char c2, char c3, char c4)
{
    b86 = a;
    b85 = b;
    p6c = q;
    if (b) {
        name = s;
        i78 = i1;
        i7c = i2;
        b80 = c0;
        b81 = c1;
        b82 = c2;
        b83 = c3;
        b84 = c4;
    }
}
