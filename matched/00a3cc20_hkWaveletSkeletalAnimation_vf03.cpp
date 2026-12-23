// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Animation] Samples a wavelet-compressed skeletal animation at a time: decompresses the block with the two neighbouring frames (from the chunk cache if there is one), blends them, and writes the pose for the first numTracks tracks.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// FILLER: J_(x) = x ? x : x emits no code; it keeps alpha and 1-alpha as doubles in the blend loops.
// The body of GetCachedBlock (00a3cb10) must be visible: the timer stamps then reuse the stack slot of `cache`.
extern "C" const char g_endMarker[]; // 0xf2f250
#include <intrin.h>
#include <new>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx;          // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
typedef unsigned char hkUint8;
typedef float hkReal;

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsIdx); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);           // +0x14
    virtual void onStackUnderflow(void* ptr);            // +0x18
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
struct RunLengthFormat { unsigned m_bitWidth; unsigned m_zeroValue; unsigned m_preserved; };
struct BlockInfo {               // passed by value (0x1c bytes)
    unsigned m_numTracks;
    int m_numSamples;
    hkUint8 m_preserved;
    hkUint8 m_maxBitWidth;
    const hkReal* m_offsets;
    const hkReal* m_scales;
    const hkUint8* m_bitWidths;
    const hkUint8* m_data;
};
int getSizeInBytes(int numSamples, const QuantizationFormat& format);                                // 00aa33a0
int readRunLength(const hkUint8* src, const RunLengthFormat& format, hkUint8* dst, int numBytes);    // 00aa3080
void dequantize(const hkUint8* src, const QuantizationFormat& format, hkReal* dst, int numSamples);  // 00aa2c30
void inverseWavelet(hkReal* data, int numSamples);                                                   // 00aa2060

// 00a3c3b0: takes out in eax, the BlockInfo by value on the stack
static __declspec(noinline) void readBlock(BlockInfo info, hkReal* out)
{
    QuantizationFormat format;
    format.m_maxBitWidth = info.m_maxBitWidth;
    format.m_preserved = info.m_preserved;
    RunLengthFormat rle;
    rle.m_preserved = info.m_preserved;
    int size = getSizeInBytes(info.m_numSamples, format);
    hkUint8* tmp = (hkUint8*)hkThreadMemory::getInstance().allocateStack(size);
    const hkUint8* data = info.m_data;
    for (unsigned i = 0; i < info.m_numTracks; ++i) {
        format.m_offset = info.m_offsets[i];
        format.m_scale = info.m_scales[i];
        format.m_maxBitWidth = info.m_bitWidths ? info.m_bitWidths[i] : info.m_maxBitWidth;
        int numBytes = getSizeInBytes(info.m_numSamples, format);
        rle.m_bitWidth = format.m_maxBitWidth;
        int range = 1 << rle.m_bitWidth;
        rle.m_zeroValue = (int)(-format.m_offset * (double)range / format.m_scale);
        if (rle.m_zeroValue == (unsigned)range) rle.m_zeroValue -= 1;
        data += readRunLength(data, rle, tmp, numBytes);
        dequantize(tmp, format, out, info.m_numSamples);
        inverseWavelet(out, info.m_numSamples);
        out += info.m_numSamples;
    }
    hkThreadMemory::getInstance().deallocateStack(tmp);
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
struct hkWaveletSkeletalAnimation : hkSkeletalAnimation {
    int m_numPoses;             // +0x20
    int m_blockSize;            // +0x24
    hkUint8 m_maxBitWidth;      // +0x28
    hkUint8 m_preserved;        // +0x29
    unsigned m_numDynamicDofs;  // +0x2c
    int m_offsetIdx;            // +0x30, offsets into the data buffer
    int m_scaleIdx;             // +0x34
    int m_bitWidthIdx;          // +0x38
    int m_staticMaskIdx;        // +0x3c
    int m_staticDofsIdx;        // +0x40
    int m_blockIndexIdx;        // +0x44
    int m_48;
    int m_4c;
    int m_50;
    const hkUint8* m_buffer;    // +0x54
    virtual ~hkWaveletSkeletalAnimation();
    virtual void samplePartialPose(hkReal time, unsigned numTracks, hkQsTransform* out, hkaChunkCache* cache) const;
    __forceinline hkWaveletSkeletalAnimation(hkFinishLoadedObjectFlag f) : hkSkeletalAnimation(f) {}
};
struct hkaChunkCache;
struct SampleContext { hkaChunkCache* m_cache; };

static __declspec(noinline) void DecompressBlockCacheWavelet(const hkWaveletSkeletalAnimation* o, unsigned int frame, float* out, unsigned int numTracks) {
    HK_TIMER("TtdecompressBlockCacheW");
    int base = (int)o->m_buffer;
    BlockInfo bp;
    bp.m_numTracks = numTracks;
    bp.m_numSamples = o->m_blockSize;
    bp.m_preserved = o->m_preserved;
    bp.m_maxBitWidth = o->m_maxBitWidth;
    bp.m_offsets = (const float*)(o->m_offsetIdx + base);
    bp.m_scales = (const float*)(o->m_scaleIdx + base);
    bp.m_bitWidths = (const unsigned char*)(o->m_bitWidthIdx + base);
    const int* blockOffsets = (const int*)(o->m_blockIndexIdx + base);
    bp.m_data = (const unsigned char*)(blockOffsets[frame / (unsigned)o->m_blockSize] + o->m_4c + base);
    readBlock(bp, out);
    HK_TIMER(g_endMarker);
}

struct hkaChunkCache { virtual void v0(); virtual void v1(); virtual float* getChunk(int key, int size); virtual float* allocateChunk(int key, int size); };
 hkReal* GetCachedBlock(const hkWaveletSkeletalAnimation* self, unsigned frame, int numTracks, SampleContext* ctx) {
    HK_TIMER("TtcacheW");
    int bs = self->m_blockSize;
    int key = (int)(frame / (unsigned)bs) * (self->m_numTracks + 1) + (int)self;
    int size = bs * numTracks * sizeof(float);
    float* chunk = ctx->m_cache->getChunk(key, size);
    if (!chunk) {
        chunk = ctx->m_cache->allocateChunk(key, size);
        if (!chunk) { HK_TIMER(g_endMarker); return 0; }
        DecompressBlockCacheWavelet(self, frame, chunk, numTracks);
    }
    HK_TIMER(g_endMarker);
    return chunk;
}
// FUNCTION: 00a3cc20
void hkWaveletSkeletalAnimation::samplePartialPose(hkReal time, unsigned numTracks, hkQsTransform* out, hkaChunkCache* cache) const
{
    
    HK_TIMER_BEGIN_LIST("LtSampleWave", "StStaticW");
    const unsigned nd = m_numDynamicDofs; unsigned numDofs = nd;
    const unsigned short* masks = (const unsigned short*)(m_buffer + m_staticMaskIdx);
    if (numTracks != m_numTracks) { DofCounts counts; getNumDynamicDofs(masks, numTracks, &counts); numDofs = counts.m_translation + counts.m_rotation + counts.m_scale; }
    HK_TIMER("StDecompressW");
    const int np = m_numPoses; hkReal fdA[1]; fdA[0] = m_duration / (hkReal)(unsigned)(np - 1); const hkReal& frameDelta = fdA[0]; const double ff = time / frameDelta; int frame = (int)ff; const int last = np - 2; if (frame > last) frame = last; hkReal r = (hkReal)(ff - frame); if (r > 1.0f) r = 1.0f; const double alpha = r; const hkReal invAlpha = (hkReal)(1.0f - alpha);
    hkLocalBuffer<hkReal> blockBuffer(m_blockSize * numDofs);
    hkLocalBuffer<hkReal> dofBuffer(numDofs);
    hkReal* blockData = blockBuffer.begin(); hkReal* dofs = dofBuffer.begin();
    hkReal* data = 0; if (cache) data = GetCachedBlock(this, frame, nd, (SampleContext*)&cache); if (!data) { DecompressBlockCacheWavelet(this, frame, blockData, numDofs); data = blockData; }
    HK_TIMER("StInterp");
    int index = frame % m_blockSize; if (index + 1 != m_blockSize) {
        for (unsigned i = 0; i < numDofs; ++i) { const double ia = invAlpha; dofs[i] = (hkReal)(data[index + 1] * J_(alpha) + data[index] * ia); index += m_blockSize; }
    } else {
        for (unsigned i = 0; i < numDofs; ++i) { const double ia = invAlpha; dofs[i] = (hkReal)(data[index] * J_(ia)); index += m_blockSize; }
        HK_TIMER("StDecompressW");
        frame += 1; index = 0; data = 0;  if (cache) data = GetCachedBlock(this, frame, nd, (SampleContext*)&cache); if (!data) { DecompressBlockCacheWavelet(this, frame, blockData, numDofs); data = blockData; }
        HK_TIMER("StInterp");
        for (unsigned i = 0; i < numDofs; ++i) { dofs[i] += data[index] * alpha; index += m_blockSize; }
    }
    HK_TIMER("StRecomposeW");
    MaskInfo mi; mi.m_numTracks = numTracks; mi.m_static = (const hkReal*)(m_buffer + m_staticDofsIdx); mi.m_masks = masks; recompose(&mi, dofs, out);
    HK_TIMER("lt");
}
