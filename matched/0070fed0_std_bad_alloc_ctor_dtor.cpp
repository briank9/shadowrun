// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Computes a 16-bit check number over a part of a file, so that players with different game files can be told apart.
// NAME: File_ComputeCrc16
#include <new>
typedef void* HANDLE;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(HANDLE, long, long*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall ReadFile(HANDLE, void*, unsigned long, unsigned long*, void*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(HANDLE);
extern int g_heap;
extern int g_tlsHeap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned n, int heap);
unsigned Crc32_Update(const void* p, unsigned long n, unsigned* crc);

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
WS String_AssignFromUtf8(const char* src);
HANDLE w_CreateFileW(const WS& name, unsigned long access, unsigned long share, void* sec,
                     unsigned long disp, unsigned long flags, HANDLE tmpl);

inline void* AllocBuf(unsigned n)
{
    void* p = Mem_AllocWithTlsHeap(n, g_tlsHeap);
    if (!p) throw std::bad_alloc();
    return p;
}

// FUNCTION: 0070fed0
unsigned short File_Crc16(const char* path, long offset, int size)
{
    unsigned short r = 0;
    HANDLE h = w_CreateFileW(String_AssignFromUtf8(path), 0x80000000, 1, 0, 3, 0x80, 0);
    if (h != (HANDLE)-1) {
        int left = size;
        void* buf = AllocBuf(0x10100);
        unsigned crc = 0;
        SetFilePointer(h, offset, 0, 0);
        unsigned long got;
        do {
            int n = left < 0x10100 ? left : 0x10100;
            got = 0;
            ReadFile(h, buf, n, &got, 0);
            if (got == 0) break;
            crc = Crc32_Update(buf, got, &crc);
            left -= got;
        } while (got != 0 && left > 0);
        Mem_FreeOrRelease(buf, g_heap);
        CloseHandle(h);
        r = (unsigned short)((crc >> 16) ^ crc);
    }
    return r;
}
