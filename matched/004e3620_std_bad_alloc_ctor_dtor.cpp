// STATUS: 99.1% ResetEvent(ov.hEvent) (right slots) + J_(p + size) on the 2nd ReadFile dst (fixes ebp/edi); left: orig adds into nb reg (add edi,ebx) where ours adds into size reg (add ebx,edi)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <new>
#include <string.h>
#pragma intrinsic(memset)
extern "C" {
__declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
__declspec(dllimport) int __stdcall ReadFile(void*, void*, unsigned, unsigned*, void*);
__declspec(dllimport) unsigned __stdcall GetLastError();
__declspec(dllimport) int __stdcall GetOverlappedResult(void*, void*, unsigned*, int);
__declspec(dllimport) int __stdcall ResetEvent(void*);
__declspec(dllimport) int __stdcall CloseHandle(void*);
}
struct OVERLAPPED_ { unsigned Internal, InternalHigh, Offset, OffsetHigh; void* hEvent; };

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct AllocDesc { void* heap; };
extern AllocDesc g_desc;     // 0x0127903c
extern void* g_freeHeap;     // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x4010e1
void* operator new(unsigned int bytes, AllocDesc& d);     // 0x401401
void operator delete[](void* p);                          // 0x4011db

bool Crypto_VerifySignature(const void* data, unsigned len, const void* sig);

inline void* Alloc(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, g_desc.heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

inline unsigned Get32(unsigned char*& p, unsigned& size) { unsigned v = *(unsigned*)p; size -= 4; p += 4; return v; }
struct Hdr { int d[32]; };
struct Block { __int64 a, b, c, d; };
struct BlockVec {
    int al;
    Block* first;
    Block* last;
    Block* end;
    BlockVec() : first(0), last(0), end(0) {}
    void resize(unsigned n);   // 0x4e2980
};
struct Entry {
    unsigned key;
    int f4;
    __int64 size;
    __int64 f10;
    BlockVec blocks;
};
struct EntryMap {
    Entry*& operator[](const unsigned& k);   // 0x4e29b0
};

// FUNCTION: 004e3620
void __stdcall LoadArchiveIndex(void* file, EntryMap* map)
{
    unsigned read;
    unsigned len;
    OVERLAPPED_ ov;
    Hdr hdr;
    unsigned char* buf = (unsigned char*)Alloc(0x8000);
    unsigned char* cur = buf;
    void* ev = CreateEventA(0, 1, 0, 0);
    if (ev != 0) {
        memset(&ov, 0, sizeof(ov));
        ov.hEvent = ev;
        if (ReadFile(file, buf, 0x8000, &read, &ov) == 0) {
            if (GetLastError() != 0x3e5 || GetOverlappedResult(file, &ov, &read, 1) == 0)
                goto done;
        }
        unsigned size = read;
        if (size >= 0x80) {
            hdr = *(Hdr*)buf;
            size -= 0x80;
            unsigned char* p = buf + 0x80;
            if (size >= 4) {
                len = Get32(p, size);
                if (len > size) {
                    unsigned extra = (len - size + 0x7fff) & 0xffff8000;
                    unsigned char* nb = new (g_desc) unsigned char[size + extra];
                    if (nb == 0) goto done;
                    memcpy(nb, p, size);
                    delete[] buf;
                    cur = nb;
                    p = nb;
                    ov.Offset = read;
                    ResetEvent(ov.hEvent);
                    if (ReadFile(file, J_(p + size), extra, &read, &ov) == 0) {
                        if (GetLastError() != 0x3e5 || GetOverlappedResult(file, &ov, &read, 1) == 0)
                            goto done;
                    }
                    size = len;
                }
                if (Crypto_VerifySignature(p, len, &hdr) && size >= 4) {
                    unsigned count = *(unsigned*)p;
                    p += 4;
                    size -= 4;
                    for (unsigned i = 0; i < count; i++) {
                        Entry* e = new (g_desc) Entry;
                        if (size < 0x14) goto done;
                        e->key = *(unsigned*)p; p += 4;
                        e->size = *(__int64*)p; p += 8;
                        e->f10 = *(__int64*)p; p += 8;
                        size -= 0x14;
                        unsigned n = (unsigned)((e->size + 0x27fff) / 0x28000);
                        e->blocks.resize(n);
                        for (unsigned j = 0; j < n; j++) {
                            if (size < 0x20) goto done;
                            e->blocks.first[j] = *(Block*)p;
                            p += 0x20;
                            size -= 0x20;
                        }
                        (*map)[e->key] = e;
                    }
                }
            }
        }
    }
done:
    Mem_FreeOrRelease(cur, g_freeHeap);
    if (ev != 0) CloseHandle(ev);
}
