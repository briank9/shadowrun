// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Animation] Unpacks one block of compressed bone values of an animation into plain numbers.
// NAME: Havok::Wavelet_ReadStaticBlock
// Havok wavelet animation: dequantize and transform one block of static data (twin of 00a3c3b0).
// BlockInfo comes by value on the stack; the static helper takes "out" in eax.
typedef unsigned char hkUint8;
typedef float hkReal;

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

int getSizeInBytes(int numSamples, const QuantizationFormat& format);                                  // 00aa33a0
void dequantize(const hkUint8* src, const QuantizationFormat& format, hkReal* dst, int numSamples);  // 00aa2c30
void inverseTransform(hkReal* data, int numSamples);                                                 // 00aa3740

// FUNCTION: 00a40a80 ?readBlock@@YAXUBlockInfo@@PAM@Z
static __declspec(noinline) void readBlock(BlockInfo info, hkReal* out)
{
    QuantizationFormat format;
    format.m_preserved = info.m_preserved;

    const hkUint8* const data = info.m_data;   // named local fixes the add operand order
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

void keepReadBlock(const BlockInfo* a, hkReal* out) {
    readBlock(a[0], out);
    readBlock(a[1], out + 1);
}
