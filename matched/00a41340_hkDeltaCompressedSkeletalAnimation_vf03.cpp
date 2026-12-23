// STATUS: PARTIAL (99.9%, same length) samplePartialPose - left: stack slot of the last timer stamp
// FLAGS: /O2 /Gy /GS-
// NOTE: more no-code knobs: in the timer macros TM<n> both arms of `if (r & 1)` do the same store; cl merges them after it has chosen the stack slots, so the stamp only counts one more reference.
// NOTE: no-code knobs: `if (0) ExtUse(&ticks)` (timer stamp stays in memory) and J_(x) = x ? x : x (keeps alpha / 1-alpha as doubles in the loops).
extern "C" const char g_endMarker[]; // 0xf2f250
#include <intrin.h>
#include <new>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx;          // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
typedef unsigned char hkUint8;
typedef float hkReal;

template<class T> __forceinline T mA(const T& x, const T& y) { return x > y ? y : x; }
template<class T> __forceinline const T& mB(const T& x, const T& y) { return x > y ? y : x; }
template<class T> __forceinline T mC(const T& x, const T& y) { return y < x ? y : x; }
template<class T> __forceinline T mD(T x, T y) { return x > y ? y : x; }
template<class T> __forceinline T mE(T x, const T& y) { return x > y ? y : x; }
template<class T> __forceinline T mF(const T& x, T y) { return x > y ? y : x; }
template<class T> __forceinline T mG(const T& x, const T& y) { if (x > y) return y; return x; }
template<class T> __forceinline T mH(const T& x, const T& y) { T r = x; if (r > y) r = y; return r; }
template<class T> __forceinline T mI(const T& x, const T& y) { return !(x > y) ? x : y; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
template<class T> __forceinline T K_(T x) { return x; }
template<class T> __forceinline const T& Q_(const T& x) { return x; }
struct RF { hkReal v; };
__forceinline hkReal dv(const hkReal& a, const hkReal& b) { return a / b; }
__forceinline double dd(const hkReal& a, const hkReal& b) { return a / b; }
__forceinline hkReal fdl(const hkReal& d, int n) { return d / (hkReal)(unsigned)n; }
__forceinline void gfd(const hkReal& time, int np, const hkReal& dur, int& frame, hkReal& r) { hkReal fd = dur / (hkReal)(unsigned)(np - 1); double ff = time / fd; frame = (int)ff; const int last = np - 2; if (frame > last) frame = last; r = (hkReal)(ff - frame); if (r > 1.0f) r = 1.0f; }
void ExtV(double);
template<class T> __forceinline T mC2(const T& x, T y) { return y < x ? y : x; }
template<class T> __forceinline T mF2(const T& x, T y) { if (x > y) return y; return x; }
template<class T> __forceinline T mF3(const T& x, T y) { return x <= y ? x : y; }
template<class T> __forceinline T mR(const T& x, const T y) { const T& z = x; return z > y ? y : z; }
template<class T> __forceinline T mS(const T& x, T y) { return y >= x ? x : y; }
template<class T> __forceinline T mT(T y, const T& x) { return x > y ? y : x; }
template<class T> __forceinline T mU(T y, const T& x) { return y < x ? y : x; }
void ExtI(int*);
void ExtF(hkReal*);
template<class T> __forceinline T min2(T x, T y) { return x < y ? x : y; }
template<class T> __forceinline T min2r(const T& x, const T& y) { return x < y ? x : y; }
template<class T> __forceinline const T& min2q(const T& x, const T& y) { return x < y ? x : y; }
__forceinline hkReal lerp1(hkReal a, hkReal b, hkReal ia, hkReal t) { return a * ia + b * t; }
__forceinline hkReal lerp2(const hkReal& a, const hkReal& b, const hkReal& ia, const hkReal& t) { return a * ia + b * t; }
void ExtD(double*);
__forceinline double lf(hkReal a, hkReal b, hkReal ia, double t) { return a * ia + b * t; }
__forceinline double lg(hkReal a, hkReal b, double ia, double t) { return a * ia + b * t; }
__forceinline double lh(double a, double b, double ia, double t) { return a * ia + b * t; }
__forceinline double li(double a, double b, double ia, double t) { return b * t + a * ia; }
__forceinline double lj(const hkReal& a, const hkReal& b, const hkReal& ia, const double& t) { return b * t + a * ia; }
struct TimerEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct TimerListEntry { const char* name; unsigned int tsc; unsigned int pad; const char* nameOfFirstSplit; };
struct TimerBuf { int pad; TimerEntry* cur; int pad8; TimerEntry* end; };
void ExtUse(unsigned*); // never called: marks the timer stamp address-taken
#define TIMER_MARK(label) do {                                            \
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);                      \
    TimerEntry* e = tb->cur;                                              \
    if (e < tb->end) {                                                    \
        unsigned ticks; if (0) ExtUse(&ticks);                            \
        e->name = (label);                                                \
        _ReadWriteBarrier();                                              \
        ticks = (unsigned)__rdtsc();                                      \
        _ReadWriteBarrier();                                              \
        e->tsc = ticks;                                                   \
        tb->cur = e + 1;                                                  \
    }                                                                     \
} while (0)
#define TIMER_LIST(label, first) do {                                     \
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);                      \
    TimerListEntry* e = (TimerListEntry*)tb->cur;                         \
    if ((TimerEntry*)e < tb->end) {                                       \
        unsigned ticks; if (0) ExtUse(&ticks);                            \
        e->name = (label);                                                \
        e->nameOfFirstSplit = (first);                                    \
        _ReadWriteBarrier();                                              \
        ticks = (unsigned)__rdtsc();                                      \
        _ReadWriteBarrier();                                              \
        e->tsc = ticks;                                                   \
        tb->cur = (TimerEntry*)(e + 1);                                   \
    }                                                                     \
} while (0)

#define TM0(label, first) do { TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx); TimerListEntry* e = (TimerListEntry*)tb->cur; if ((TimerEntry*)e < tb->end) { unsigned lo; if (0) ExtUse(&lo); e->name = (label); e->nameOfFirstSplit = (first); _ReadWriteBarrier(); unsigned r = (unsigned)__rdtsc(); if (r & 1) { _ReadWriteBarrier(); lo = r; } else { _ReadWriteBarrier(); lo = r; } _ReadWriteBarrier(); e->tsc = lo; tb->cur = (TimerEntry*)(e + 1); } } while (0)
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);           // +0x14
    virtual void onStackUnderflow(void* ptr);            // +0x18
    void deallocateChunk(void* p, int nbytes, int cls);  // 00a49ce0
    char pad_4[0x1c];
    char* m_current;                                     // +0x20
    int pad_24;
    char* m_start;                                       // +0x28
    char* m_end;                                         // +0x2c
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void deallocateStack(void* p) {
        m_current = (char*)p;
        if (p == m_start) onStackUnderflow(p);
    }
    __forceinline void* allocateStack(int nbytesin) {
        int actualBytes = (nbytesin + 16) & (~((16) - 1));
        char* p = m_current;
        char* end = p + actualBytes;
        if (end <= m_end) { m_current = end; return p; }
        return onStackOverflow(actualBytes);
    }
};
template <class T> __forceinline T* hkAllocateStack(int n) {
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    return (T*)mem.allocateStack(n * sizeof(T));
}
template <class T> __forceinline void hkDeallocateStack(T* const& ptr) {
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    mem.deallocateStack((void*)ptr);
}
template <class T> struct hkLocalBuffer {
    T* m_data;
    __forceinline hkLocalBuffer(int n) { m_data = hkAllocateStack<T>(n); }
    __forceinline ~hkLocalBuffer() { hkDeallocateStack<T>(m_data); }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
};

struct QuantizationFormat {
    hkUint8 m_maxBitWidth;
    hkUint8 m_preserved;
    hkReal m_scale;
    hkReal m_offset;
};
struct BlockInfo {               // passed by value (0x20 bytes)
    unsigned m_numTracks;
    int m_stride;                // reals between two output tracks
    int m_numSamples;
    hkUint8 m_preserved;
    hkUint8 m_maxBitWidth;
    const hkReal* m_offsets;
    const hkReal* m_scales;
    const hkUint8* m_bitWidths;
    const hkUint8* m_data;
};
int getSizeInBytes(int numSamples, const QuantizationFormat& format);                                // 00aa33a0
void dequantize(const hkUint8* src, const QuantizationFormat& format, hkReal* dst, int numSamples);  // 00aa2c30
void inverseTransform(hkReal* data, int numSamples);                                                 // 00aa3740

// 00a40a80: takes out in eax, the BlockInfo by value on the stack
static __declspec(noinline) void readBlock(BlockInfo info, hkReal* out)
{
    QuantizationFormat format;
    format.m_preserved = info.m_preserved;
    const hkUint8* const data = info.m_data;
    int offset = 0;
    for (unsigned i = 0; i < info.m_numTracks; ++i) {
        format.m_offset = info.m_offsets[i];
        format.m_scale = info.m_scales[i];
        format.m_maxBitWidth = info.m_bitWidths ? info.m_bitWidths[i] : info.m_maxBitWidth;
        dequantize(data + offset, format, out, info.m_numSamples);
        inverseTransform(out, info.m_numSamples);
        out += info.m_stride;
        offset += getSizeInBytes(info.m_numSamples, format);
    }
}

struct hkQsTransform; struct hkaChunkCache;
struct DofCounts { int m_pad[6]; int m_translation, m_rotation, m_scale; int m_pad2[4]; };  // 0x34 bytes
void getNumDynamicDofs(const unsigned short* masks, unsigned numTracks, DofCounts* out);             // 00a44e50
struct MaskInfo { unsigned m_numTracks; const unsigned short* m_masks; const hkReal* m_static; };
void recompose(const MaskInfo* info, const hkReal* dynamicDofs, hkQsTransform* out);                 // 00a45810

enum hkFinishLoadedObjectFlag { hkFinishLoadedObject = 1 };
struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline hkReferencedObject(hkFinishLoadedObjectFlag) : m_referenceCount(1) {}
    __forceinline void* operator new(unsigned, void* p) { return p; }
    __forceinline void operator delete(void*, void*) {}
    void operator delete(void*);
};
struct hkSkeletalAnimation : hkReferencedObject {
    int m_type;                 // +0x08
    hkReal m_duration;          // +0x0c
    unsigned m_numTracks;       // +0x10
    int pad14[3];
    __forceinline hkSkeletalAnimation(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {}
};
struct hkDeltaCompressedSkeletalAnimation : hkSkeletalAnimation {
    int m_numPoses;             // +0x20
    int m_blockSize;            // +0x24
    hkUint8 m_maxBitWidth;      // +0x28
    hkUint8 m_preserved;        // +0x29
    unsigned m_numDynamicDofs;  // +0x2c
    int m_offsetIdx;            // +0x30, offsets into the data buffer
    int m_scaleIdx;             // +0x34
    int m_bitWidthIdx;          // +0x38
    int m_3c;
    int m_40;
    int m_staticMaskIdx;        // +0x44
    int m_48;
    int m_staticDofsIdx;        // +0x4c
    int m_50;
    unsigned m_54;
    int m_58;
    const hkUint8* m_buffer;    // +0x5c
    virtual ~hkDeltaCompressedSkeletalAnimation();
    virtual void samplePartialPose(hkReal time, unsigned numTracks, hkQsTransform* out, hkaChunkCache* cache) const;
    __forceinline hkDeltaCompressedSkeletalAnimation(hkFinishLoadedObjectFlag f) : hkSkeletalAnimation(f) {}
};
template <class T> __forceinline void hkDeallocateChunk(T* p, int n) { hkThreadMemory& mem = hkThreadMemory::getInstance(); mem.deallocateChunk(p, n * sizeof(T), 0x15); }
template <class T> __forceinline void hkDeallocateChunkR(T* const& p, int n) { hkThreadMemory& mem = hkThreadMemory::getInstance(); mem.deallocateChunk(p, n * sizeof(T), 0x15); }
template <class T> __forceinline void hkDeallocateStackV(T* ptr) { hkThreadMemory& mem = hkThreadMemory::getInstance(); mem.deallocateStack((void*)ptr); }
void hkArrayReserve(void* array, int numElem, int sizeElem);   // 00a4dbe0
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
    __forceinline ~hkArray() { if ((m_capacityAndFlags & 0x80000000) == 0) { hkDeallocateChunkR<T>(m_data, m_capacityAndFlags & 0x3fffffff); } }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void setSize(int n) {
        const int cap = getCapacity();
        if (cap < n) { const int c2 = 2 * cap; hkArrayReserve(this, n < c2 ? c2 : n, sizeof(T)); }
        m_size = n;
    }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
};
template <class T> struct hkLocalArray : hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int n) { this->m_data = hkAllocateStack<T>(n); this->m_capacityAndFlags = n | 0x80000000; m_localMemory = this->m_data; }
    __forceinline ~hkLocalArray() { T* const p = m_localMemory; hkDeallocateStack<T>(p); }
};
struct hkaChunkCache;
struct SampleContext { hkaChunkCache* m_cache; };
hkReal* GetCachedBlock(const hkDeltaCompressedSkeletalAnimation* self, unsigned frame, int numTracks, SampleContext* ctx); // 00a40ca0
static __declspec(noinline) void DecompressBlockCache(const hkDeltaCompressedSkeletalAnimation* o, unsigned int frame, float* out, unsigned int numTracks) {
        TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e = tb->cur;
        if (e < tb->end) {
            e->name = "TtdecompressBlockCacheD";
            _ReadWriteBarrier();
            volatile unsigned int tsc = (unsigned int)__rdtsc();
            e->tsc = tsc;
            tb->cur = e + 1;
        }
unsigned int blockIdx = frame / (unsigned int)o->m_blockSize; int count = o->m_blockSize; if (count > o->m_numPoses) { count = o->m_numPoses; blockIdx = 0; } if ((int)(o->m_blockSize * blockIdx) + count > o->m_numPoses) count = o->m_numPoses - o->m_blockSize * blockIdx; int blockSize = o->m_blockSize;
        int base = (int)o->m_buffer;
        BlockInfo bp;
        bp.m_numTracks = numTracks;
        bp.m_stride = blockSize;
        bp.m_numSamples = count;
        bp.m_preserved = o->m_preserved;
        bp.m_maxBitWidth = o->m_maxBitWidth;
        bp.m_offsets = (const float*)( o->m_offsetIdx + base);
        bp.m_scales = (const float*)( o->m_scaleIdx + base);
        bp.m_bitWidths = (const unsigned char*)( o->m_bitWidthIdx + base);
        bp.m_data = (const unsigned char*)( o->m_54 * (int)blockIdx + o->m_3c + base);
        readBlock(bp, out);

        TimerBuf* tb2 = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e2 = tb2->cur;
        if (e2 < tb2->end) {
            e2->name = g_endMarker;
            _ReadWriteBarrier();
            volatile unsigned int tsc = (unsigned int)__rdtsc();
            e2->tsc = tsc;
            tb2->cur = e2 + 1;
        }
    }
// FUNCTION: 00a41340
void hkDeltaCompressedSkeletalAnimation::samplePartialPose(hkReal time, unsigned numTracks, hkQsTransform* out, hkaChunkCache* cache) const
{
    TM0("LtSampleDelta", "StTrackAnalysis");
    const unsigned nd = m_numDynamicDofs; unsigned numDofs = nd;
    const unsigned short* masks = (const unsigned short*)(m_buffer + m_staticMaskIdx);
    if (numTracks != m_numTracks) { DofCounts counts; getNumDynamicDofs(masks, numTracks, &counts); numDofs = counts.m_translation + counts.m_rotation + counts.m_scale; }
    const int np = m_numPoses; hkReal fdA[1]; fdA[0] = m_duration / (hkReal)(unsigned)(np - 1); const hkReal& frameDelta = fdA[0]; const double ff = time / frameDelta; int frame = (int)ff; const int last = np - 2; if (frame > last) frame = last; hkReal r = (hkReal)(ff - frame); if (r > 1.0f) r = 1.0f; const double alpha = r; const hkReal invAlpha = (hkReal)(1.0f - alpha);
    hkLocalArray<hkReal> dofs(numDofs); dofs.setSize(numDofs);
    hkLocalArray<hkReal> blockData(m_blockSize * numDofs); blockData.setSize(m_blockSize * numDofs);
    hkReal* data = 0; if (cache) data = GetCachedBlock(this, frame, nd, (SampleContext*)&cache); if (!data) { DecompressBlockCache(this, frame, blockData.begin(), numDofs); data = blockData.begin(); }
    int index = frame % m_blockSize; if (index + 1 != m_blockSize) {
        for (unsigned i = 0; i < numDofs; ++i) { const double ia = invAlpha; dofs[i] = (hkReal)(data[index + 1] * J_(alpha) + data[index] * ia); index += m_blockSize; }
    } else {
        for (unsigned i = 0; i < numDofs; ++i) { const double ia = invAlpha; dofs[i] = (hkReal)(data[index] * J_(ia)); index += m_blockSize; }
        frame += 1; index = 0; hkReal* data = 0; if (cache) data = GetCachedBlock(this, frame, nd, (SampleContext*)&cache); if (!data) { DecompressBlockCache(this, frame, blockData.begin(), numDofs); data = blockData.begin(); }
        for (unsigned i = 0; i < numDofs; ++i) { dofs[i] += data[index] * alpha; index += m_blockSize; }
    }
    TIMER_MARK("StRecomposeD");
    MaskInfo mi; mi.m_numTracks = numTracks; mi.m_static = (const hkReal*)(m_buffer + m_staticDofsIdx); mi.m_masks = masks; recompose(&mi, dofs.begin(), out);
    TIMER_MARK("lt");
}
