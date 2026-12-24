// STATUS: MATCH
// DOES: [Data] Sets the path of a settings file and remembers its folder.
// NAME: ConfigFile::SetPath
// SharedPtr_AssignPair: assigns a refcounted string to +0x24, copies it to +0x28, then strips +0x28 to a directory.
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
    void StripToDirectory();
};

struct Obj {
    char pad_0[0x24];
    RefStr f24;
    RefStr f28;
    void AssignPair(const RefStr& s);
};

// FUNCTION: 00476c90
void Obj::AssignPair(const RefStr& s) {
    f24 = s;
    f28 = f24;
    f28.StripToDirectory();
}
