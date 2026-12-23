// STATUS: MATCH
// NAME: TestPackedStream (own name; sibling of the bit stream test 0049e8b0)
// DOES: [Data] Self test of the packed bit stream: writes random whole numbers, decimal numbers and yes/no values with random bit widths, reads them back and also computes the values it expects, but never compares them and always reports success.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern void* g_heap;                               // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
int Rand_NextWord();                               // 0x487f60

__forceinline void* operator new[](unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

namespace IO {
struct Stream {
    virtual ~Stream() {}
    virtual void f1();
    virtual void f2();
    virtual void Seek(int);
    int bit;
    int data[5];
    Stream(unsigned char* p, int bytes, int offset); // 0x48f5c0
    void Flush();                                    // 0x48f800
    void Reset() { Flush(); Seek(0); bit = -20; }
    Stream& PutInt(const int& value, int lo, int hi, int bits);        // 0x48ff60
    Stream& PutFloat(const float& value, float lo, float hi, int bits); // 0x48fff0
    Stream& PutBool(const bool& value);                                // 0x48f8e0
    Stream& GetInt(int& value, int lo, int hi, int bits);              // 0x48ff10
    Stream& GetFloat(float& value, float lo, float hi, int bits);      // 0x48ffa0
    Stream& GetBool(bool& value);                                      // 0x48f860
};
}
unsigned PackInt(int value, int lo, int hi, int bits);          // 0x488330
int UnpackInt(unsigned value, int lo, int hi, int bits);        // 0x4883d0
unsigned PackFloat(float value, float lo, float hi, int bits);  // 0x4881e0
float UnpackFloat(unsigned value, float lo, float hi, int bits); // 0x4882a0

struct RandomInt {
    int lo, hi, value;
    RandomInt();                                   // 0x49e750
};
struct RandomFloat {
    float lo, hi, value;
    RandomFloat();                                 // 0x49e7f0
};

// FUNCTION: 0049ea90
bool TestPackedStream(int count) {
    int total = 0;
    int i;
    bool* srcFlags = new bool[count];
    bool* dstFlags = new bool[count];
    int* wantInts = new int[count];
    float* wantFloats = new float[count];
    int* dstInts = new int[count];
    float* dstFloats = new float[count];
    int* floatBits = new int[count];
    int* intBits = new int[count];
    RandomInt* ints = new RandomInt[count];
    RandomFloat* floats = new RandomFloat[count];
    for (i = 0; i < count; ++i) {
        srcFlags[i] = Rand_NextWord() % 10 > 4;
        floatBits[i] = Rand_NextWord() % 32 + 1;
        intBits[i] = Rand_NextWord() % 32 + 1;
        total += floatBits[i] + intBits[i];
    }
    total += count;
    int bytes = (int)((float)total * 0.125);
    if (total - 8 * bytes) ++bytes;
    unsigned char* buffer = new unsigned char[bytes];
    IO::Stream stream(buffer, bytes, 0);
    for (i = 0; i < count; ++i) {
        stream.PutInt(ints[i].value, ints[i].lo, ints[i].hi, intBits[i]);
        stream.PutFloat(floats[i].value, floats[i].lo, floats[i].hi, floatBits[i]);
        stream.PutBool(srcFlags[i]);
    }
    stream.Reset();
    for (i = 0; i < count; ++i) {
        stream.GetInt(dstInts[i], ints[i].lo, ints[i].hi, intBits[i]);
        stream.GetFloat(dstFloats[i], floats[i].lo, floats[i].hi, floatBits[i]);
        stream.GetBool(dstFlags[i]);
    }
    for (i = 0; i < count; ++i) {
        unsigned packedInt = PackInt(ints[i].value, ints[i].lo, ints[i].hi, intBits[i]);
        wantInts[i] = UnpackInt(packedInt, ints[i].lo, ints[i].hi, intBits[i]);
        unsigned packedFloat = PackFloat(floats[i].value, floats[i].lo, floats[i].hi, floatBits[i]);
        wantFloats[i] = UnpackFloat(packedFloat, floats[i].lo, floats[i].hi, floatBits[i]);
    }
    delete[] ints;
    delete[] floats;
    delete[] floatBits;
    delete[] intBits;
    delete[] buffer;
    delete[] dstInts;
    delete[] dstFloats;
    delete[] wantInts;
    delete[] wantFloats;
    delete[] srcFlags;
    delete[] dstFlags;
    return true;
}
