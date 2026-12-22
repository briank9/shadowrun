// STATUS: MATCH hkaDeltaCompression style dequantize: raw floats, then 8-bit, 16-bit or packed values scaled back to floats
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Animation] Unpacks compressed animation values into floats.
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
struct hkaQuantizationFormat {
    hkUint8 m_bitWidth;        // 0x00
    hkUint8 m_preserved;       // 0x01, values stored as raw floats
    hkReal m_scale;            // 0x04
    hkReal m_offset;           // 0x08
};
extern bool g_hkaKeyValid;   // 0x1985024
void hkaCheckKeyFromCode();                // 0xaa2b40

static __forceinline hkReal readReal(const hkUint8*& src)
{
    union { hkUint8 b[4]; hkReal f; } u;
    u.b[0] = *src++;
    u.b[1] = *src++;
    u.b[2] = *src++;
    u.b[3] = *src++;
    return u.f;
}
static __forceinline hkUint16 read16(const hkUint8*& src)
{
    hkUint16 v = *src++;
    v |= *src++ << 8;
    return v;
}

// FUNCTION: 00aa2c30
void hkaCompression_dequantize(const hkUint8* src, const hkaQuantizationFormat* format, hkReal* __restrict dst, int numValues)
{
    const int numPreserved = format->m_preserved;
    for (int i = 0; i < numPreserved; i++)
    {
        dst[i] = readReal(src);
    }
    if (!g_hkaKeyValid)
    {
        hkaCheckKeyFromCode();
        if (!g_hkaKeyValid) return;
    }
    dst += format->m_preserved;
    const int bitWidth = format->m_bitWidth;
    const int range = 1 << bitWidth;
    const hkReal scale = hkReal(1.0f / range) * format->m_scale;
    const hkUint32 count = numValues - format->m_preserved;
    switch (format->m_bitWidth)
    {
    case 8:
    {
        for (hkUint32 i = 0; i < count; i++)
        {
            dst[i] = (*src++ + 0.5) * scale + format->m_offset;
        }
    }
    break;
    case 16:
    {
        for (hkUint32 i = 0; i < count; i++)
        {
            dst[i] = (read16(src) + 0.5) * scale + format->m_offset;
        }
    }
    break;
    default:
    {
        hkUint32 buffer = 0;
        int numBits = 0;
        const hkUint16 mask = hkUint16((1 << bitWidth) - 1);
        hkUint32 i = 0;
        while (i < count)
        {
            while (numBits >= bitWidth)
            {
                if (i < count)
                {
                    const hkUint16 v = hkUint16(buffer & mask);
                    dst[i] = (v + 0.5) * scale + format->m_offset;
                }
                buffer = buffer >> bitWidth;
                numBits -= bitWidth;
                i++;
            }
            buffer |= read16(src) << numBits;
            numBits += 16;
        }
    }
    break;
    }
}
