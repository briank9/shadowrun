// STATUS: MATCH
// DOES: [Debug] Tests reading and writing files with the file "filetest.tst".
// NAME: File_RunTest
#include <string.h>
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long e);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void HeapFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WString {
    wchar_t* s;
    WString(const wchar_t* p) { Assign(p); }
    ~WString() { if (s) { if (InterlockedDecrement(Rc()) == 0) HeapFree(Rc()); } }
    void Assign(const wchar_t* p);
    long* Rc() const { return (long*)((char*)s - 4); }
};

struct File {
    int d[12];
    File();
    ~File();
    void Open(const WString& path, unsigned access, unsigned share, unsigned disp, unsigned attr, int tmpl);
    int Write(const void* p, int n);
    int Read(void* p, int n);
    void Close();
};

// FUNCTION: 0049e5d0
bool FileIO_SelfTest()
{
    File f;
    char buf[0x1999];
    memset(buf, 0x41, 0x1999);
    WString path(L"filetest.tst");
    f.Open(path, 0x40000000, 0, 2, 0x80, 0);
    SetLastError(0);
    f.Write(buf, 0x1999);
    f.Close();
    f.Open(path, 0x80000000, 1, 3, 0x8000000, 0);
    f.Read(buf, 0x1999);
    f.Close();
    return true;
}
