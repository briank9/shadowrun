// STATUS: MATCH
// DOES: [Data] Writes the collected entries to a file under the stored name, with a UTF-16 byte order mark in mode 2, and clears the dirty flag.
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
    const char* Str() const { return s; }
    unsigned Length() const { return strnlen(Str(), 0x7fffffff); }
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
    int DefMode() const { return defMode; }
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

// FUNCTION: 00476e90
bool Dumper::SaveToPath(int mode, void* p2)
{
    bool ok = true;
    if (dirty) {
        if (name.Length() > 0) {
            SetLastError(0);
            BufferedFile f(String_AssignFromUtf8(name), 0x40000000, 0, 2, 0x80, p2, 0);
            if (f.isOpen) {
                mode = mode == 0 ? DefMode() : mode;
                WriteAll(f, mode == 2);
                dirty = false;
            } else {
                ok = false;
                SetLastError(5);
            }
        }
    }
    bool result = ok;
    return result;
}
