// STATUS: MATCH (checked at the real size 198; TSV says 12 and check.py shows 6%, table entry 0049751c is a bogus split)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates the buffer of a file.
// NAME: IO::BufferedFile::InitBuffer
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void* __cdecl ArrayNewWithDesc(unsigned int size, void* desc);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_011e86d8;
extern char g_01268e30[];

struct Strm {
    char pad_0[0x10];
    int f10;
    char pad_14[4];
    unsigned f18;
    char pad_1c[8];
    unsigned f24;
    char pad_28[8];
    int f30;
    unsigned char b34;
    char pad_35[3];
    int f38;
    int f3c;
    int f40;
    void SetFile(void* p, int n);
    void InitBuffer(int n);
};

// FUNCTION: 00497510 ?InitBuffer@Strm@@QAEXH@Z
void Strm::InitBuffer(int n)
{
    f30 = -1;
    f38 = 0;
    f40 = 0;
    f3c = 0;
    if (n == 0) {
        if ((f24 & 0x80000000) != 0 && f18 > 0) {
            f3c = 0;
            f40 = f18;
            void* p = ArrayNewWithDesc(f18, g_01268e30);
            f38 = (int)p;
            if (p != 0) {
                SetFile(p, f40);
                f3c = f40;
            }
            f10 = 0;
        }
        b34 = 0;
        f30 = 0;
        return;
    }
    b34 = 1;
    f40 = n;
    void* p = Mem_AllocWithTlsHeap(n, g_011e86d8);
    if (p == 0) throw std::bad_alloc();
    f38 = (int)p;
    if ((f24 & 0x80000000) == 0) f30 = 0;
}
