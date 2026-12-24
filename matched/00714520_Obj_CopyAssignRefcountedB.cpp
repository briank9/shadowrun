// STATUS: MATCH
// DOES: [Menus] Copies one player row of the lobby list (104 bytes).
// NAME: LobbyPlayer_Assign
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    void Release() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
    RefStr& operator=(const RefStr& o) {
        Release();
        p = o.p;
        if (p != 0)
            InterlockedIncrement(Rc());
        return *this;
    }
};

struct Id8 { int lo; int hi; };
struct SrcA { char pad_0[0x48]; };
struct DerA : SrcA, Id8 {};
inline const Id8& IdOf(const DerA* d) { return *d; }

struct UserIdentifier : DerA {
    UserIdentifier& operator=(const UserIdentifier& o) {
        const Id8& s = IdOf(&o); lo = s.lo; hi = s.hi;
        pad_0[4] = 0;
        return *this;
    }
};

struct ObjB {
    RefStr name;
    int f4;
    UserIdentifier ui;
    char c58;
    char c59;
    int f5c;
    char c60;
    char c61;
    ObjB& operator=(const ObjB& o);
};

// FUNCTION: 00714520 ??4ObjB@@QAEAAU0@ABU0@@Z
ObjB& ObjB::operator=(const ObjB& o)
{
    name = o.name;
    f4 = o.f4;
    ui = o.ui;
    c58 = o.c58;
    c59 = o.c59;
    f5c = o.f5c;
    c60 = o.c60;
    c61 = o.c61;
    return *this;
}
