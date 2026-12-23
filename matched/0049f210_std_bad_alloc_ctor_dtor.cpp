// STATUS: MATCH
// NAME: TestBitStream (own name; sibling of the packed stream test 0049ea90)
// DOES: [Data] Self test of the raw bit stream: writes random values of 1 to 63 bits, reads them back and builds the bit pattern of every source and result value as text, but never compares or prints them and always reports success.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;                               // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

__forceinline void* operator new[](unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WString {
    wchar_t* p;
    WString(const wchar_t*);                       // 0x467320
    WString& operator=(const wchar_t*);            // 0x467860
    WString& operator+=(wchar_t);                  // 0x455840
    long* Rc() const { return (long*)p - 1; }
    ~WString() {
        if (p && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
};

namespace IO {
struct Stream {
    virtual ~Stream() {}
    virtual void f1();
    virtual void f2();
    virtual void Seek(int);
    int bit;
    int data[5];
    void Reset() { Flush(); Seek(0); bit = -20; }
    Stream(unsigned char* p, int bytes, int offset); // 0x48f5c0
    void Flush();                                  // 0x48f800
    Stream& PutBits(const void*, int, int);         // 0x48f940
    Stream& GetBits(void*, int, int);               // 0x48f9d0
};
}
int Rand_NextWord();                                // 0x487f60

// The original diagnostics inspect eight bytes at each four-byte element, including the last one.
// This recreates the game code for matching only and can access memory past the end of the arrays.
static __forceinline void FormatBits(WString& text, const unsigned char* data) {
    for (int j = 0; j < 8; ++j) {
        for (int k = 7; k > -1; --k) {
            unsigned char bit = (data[j] >> k) & 1;
            if (bit)
                text += L'1';
            else
                text += L'0';
            if (k == 4) text += L'|';
        }
        text += L' ';
    }
}

// FUNCTION: 0049f210
bool TestBitStream(int count) {
    int* lengths = new int[count];
    unsigned* src = new unsigned[count];
    unsigned* dst = new unsigned[count];
    int total = 0;
    for (int i = 0; i < count; ++i) {
        lengths[i] = Rand_NextWord() % 63 + 1;
        total += lengths[i];
        src[i] = 0;
        dst[i] = 0;
        unsigned char* p = (unsigned char*)&src[i];
        int n = (int)((float)lengths[i] * 0.125);
        int extra = lengths[i] - 8 * n;
        if (extra) ++n;
        for (int j = 0; j < n; ++j)
            p[j] = (unsigned char)(Rand_NextWord() % 256);
        if (extra)
            p[n - 1] >>= 8 - extra;
    }
    int bytes = (int)((float)total * 0.125);
    if (total - 8 * bytes) ++bytes;
    unsigned char* buffer = new unsigned char[bytes];
    IO::Stream stream(buffer, bytes, 0);
    for (int i = 0; i < count; ++i) {
        int bits = lengths[i];
        stream.PutBits(src + i, 4, bits);
    }
    stream.Reset();
    for (int i = 0; i < count; ++i) {
        int bits = lengths[i];
        stream.GetBits(dst + i, 4, bits);
    }
    for (int i = 0; i < count; ++i) {
        const unsigned char* in = (const unsigned char*)(src+i);
        const unsigned char* out = (const unsigned char*)(dst+i);
        WString text(L"\t---- Src Bit Value : ");
        FormatBits(text, in);
        text = L"\t---- Dst Bit Value : ";
        FormatBits(text, out);
    }
    delete[] buffer;
    delete[] src;
    delete[] dst;
    delete[] lengths;
    return true;
}
