// STATUS: 99.4% J1_(p2) identity join on the ctor arg fixed the arg-register rotation; left: lea ecx vs eax for the String temp
#include <stddef.h>
extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char* s, size_t maxlen);
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long e);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void HeapFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WString {
    wchar_t* s;
    ~WString() { if (s) { if (InterlockedDecrement(Rc()) == 0) HeapFree(Rc()); } }
    WString(const WString& o);
    long* Rc() const { return (long*)((char*)s - 4); }
};

struct NString {
    char* s;
};

WString String_AssignFromUtf8(const NString& src);

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream* Write(const void* p, int n);
};

struct BufferedFile : Stream {
    int pad_4[10];
    bool isOpen;
    int pad_30[5];
    BufferedFile(const WString& path, unsigned access, unsigned share, unsigned disp, unsigned attr, void* p6, void* p7);
    ~BufferedFile();
};

struct Dumper {
    bool dirty;
    int defMode;
    int pad_8[7];
    NString name;
    void WriteEntriesLoop(BufferedFile* f, bool unicode, int c);
    bool SaveToPath(int mode, void* p2);
    __forceinline void WriteAll(BufferedFile& f, bool uni) {
        if (uni) {
            unsigned char b1 = 0xff;
            unsigned char b0 = 0xfe;
            Stream* st = &f;
            st->Write(&b0, 1)->Write(&b1, 1);
        }
        WriteEntriesLoop(&f, uni, 0);
    }
};

template<class T> __forceinline T J1_(T x) { return x ? x : x; }
// FUNCTION: 00476e90
bool Dumper::SaveToPath(int mode, void* p2)
{
    bool r = true;
    if (dirty) {
        if (strnlen(name.s, 0x7fffffff) > 0) {
            SetLastError(0);
            BufferedFile f(String_AssignFromUtf8(name), 0x40000000, 0, 2, 0x80, J1_(p2), 0);
            if (f.isOpen) {
                if (mode == 0)
                    mode = defMode;
                WriteAll(f, mode == 2);
                dirty = false;
            } else {
                r = false;
                SetLastError(5);
            }
        }
    }
    return r;
}
