// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Animation] Unpacks one block of the moving bone values of a wavelet-compressed animation into plain numbers.
// NAME: Havok::Wavelet_ReadDynamicBlock
// Havok wavelet animation: read, dequantize and inverse-transform one block of dynamic data.
// BlockInfo comes by value on the stack; the static helper takes "out" in eax.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // DAT_0195b754
typedef unsigned char hkUint8;
typedef float hkReal;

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
    __forceinline void* allocateStack(int nbytes) {
        int size = (nbytes + 16) & ~15;
        char* current = m_current;
        char* next = current + size;
        if (next <= m_end) { m_current = next; return current; }
        return onStackOverflow(size);
    }
};

struct QuantizationFormat {
    hkUint8 m_maxBitWidth;
    hkUint8 m_preserved;
    hkReal m_scale;
    hkReal m_offset;
};
struct RunLengthFormat {
    unsigned m_bitWidth;
    unsigned m_zeroValue;
    unsigned m_preserved;
};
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

int getSizeInBytes(int numSamples, const QuantizationFormat& format);                                                  // 00aa33a0
int readRunLength(const hkUint8* src, const RunLengthFormat& format, hkUint8* dst, int numBytes);                    // 00aa3080
void dequantize(const hkUint8* src, const QuantizationFormat& format, hkReal* dst, int numSamples);                  // 00aa2c30
void inverseWavelet(hkReal* data, int numSamples);                                                                   // 00aa2060

// FUNCTION: 00a3c3b0 ?readBlock@@YAXUBlockInfo@@PAM@Z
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

void keepReadBlock(const BlockInfo* a, hkReal* out) {
    readBlock(a[0], out);
    readBlock(a[1], out + 1);
}
