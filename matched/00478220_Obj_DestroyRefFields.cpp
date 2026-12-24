// STATUS: MATCH
// DOES: [Data] Removes a settings file object with all its sections.
// NAME: ConfigFile::~ConfigFile
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
inline void HeapFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) HeapFree(s - 4); }
};

struct Inner {
    int d[6];
    ~Inner();
};

struct Obj {
    int pad[3];
    Inner inner;
    WS a;
    WS b;
    void ReleaseAll();
    ~Obj();
};

// FUNCTION: 00478220
Obj::~Obj()
{
    ReleaseAll();
}
