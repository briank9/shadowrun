// STATUS: 27.1% structure right (byte-shifted score); original does not CSE the two (c-name) wcsncpy_s args (+6 bytes), keeps a separate `push obj` in the no-colon branch (+4), and rotates temps eax/ecx/edx. Byte-aligned 34.8% variant: matched/scratch/big_1881_a.cpp
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t* s, wchar_t c);
extern "C" __declspec(dllimport) int __cdecl _wtoi(const wchar_t* s);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int n, const wchar_t* src, unsigned int count);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WWS {
    wchar_t* s;
    WWS(const wchar_t* b, const wchar_t* e) : s(0) { Alloc(e - b); }
    void Alloc(int n);
    void Copy(const wchar_t* b, const wchar_t* e) { wcsncpy_s(s, e - b, b, e - b); }                                  // 0x411810
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WWS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
    }
};
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~WS() {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    }
    WS operator+(const WS& o) const;                    // 0x46ac80
};
WS ToNarrow(const WWS& w);                              // 0x469760

struct T {
    static void* operator new(unsigned int n);          // 0x4014fb
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    T(const WS& path, int a, int b);                    // 0x47a980
    int d[0x2c / 4];
};
struct Target { void Set(T* t); };                      // 0x47a100
struct Root { char pad[0x24]; WS path; };
struct Owner { Root* root; const WS& Path() const { return root->path; } };
struct C {
    Owner* owner;
    int pad_4;
    wchar_t* name;
    T* obj;
    bool Get(T** out);                                  // 0x496d70
    bool Parse(Target* tgt, __int64* out);
};

// FUNCTION: 00497030
bool C::Parse(Target* tgt, __int64* out) {
    wchar_t* c = wcschr(name, L':');
    if (c == 0) {
        T* t;
        Get(&t);
        tgt->Set(obj);
        return true;
    } else {
        *out = _wtoi(c + 1);
        if (obj == 0) {
            WWS s(name, c);
            s.Copy(name, c);
            WS n = ToNarrow(s);
            obj = new T(n + owner->Path(), 0, 0);
        }
    }
    tgt->Set(obj);
    return true;
}
