// STATUS: MATCH
// DOES: [Files] Returns whether two files have the same content.
// NAME: File_IsSameContent
#include <string.h>
#pragma intrinsic(memcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* h, long d, long* hi, unsigned long m);
extern "C" __declspec(dllimport) int __stdcall ReadFile(void* h, void* b, unsigned long n, unsigned long* r, void* ov);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void HeapFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WString {
    wchar_t* s;
    ~WString() { if (s) { if (InterlockedDecrement(Rc()) == 0) HeapFree(Rc()); } }
    WString(const WString& o);
    long* Rc() const { return (long*)((char*)s - 4); }
};

WString String_AssignFromUtf8(const char* src);

struct File {
    int pad_0[4];
    unsigned pos;
    int pad_14;
    unsigned size;
    int pad_1c;
    void* handle;
    int pad_24;
    unsigned lastPos;
    int pad_2c;
    File(const WString& path, unsigned access, unsigned share, unsigned disp, unsigned attr, void* p6);
    ~File();
    unsigned Size() const { return size; }
    void Read(void* buf, unsigned n) {
        if (pos != lastPos) {
            lastPos = pos;
            SetFilePointer(handle, pos, 0, 0);
        }
        unsigned long got;
        ReadFile(handle, buf, n, &got, 0);
        pos += n;
        lastPos = pos;
    }
};

// FUNCTION: 0048dbb0
bool File_CompareContents(const char* a, const char* b)
{
    File f1(String_AssignFromUtf8(a), 0x80000000, 1, 3, 0, 0);
    File f2(String_AssignFromUtf8(b), 0x80000000, 1, 3, 0, 0);
    if (f1.Size() != f2.Size())
        return false;
    unsigned char buf1[0x4000];
    unsigned char buf2[0x4000];
    for (unsigned n = f1.Size(); n > 0; ) {
        unsigned chunk = n < 0x4000 ? n : 0x4000;
        f1.Read(buf1, chunk);
        f2.Read(buf2, chunk);
        if (memcmp(buf1, buf2, chunk) != 0)
            return false;
        n -= chunk;
    }
    return true;
}
