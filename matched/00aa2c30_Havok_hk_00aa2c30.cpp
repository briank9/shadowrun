// FUNCTION: 00aa2c30
// FLAGS: /O2 /Gy

struct QuantHeader_aa2c30 {
    unsigned char m_bits;
    unsigned char m_numUncompressed;
    unsigned short m_pad;
    float m_scale;
    float m_offset;
};

extern unsigned char g_inited_1985024;
void __cdecl init_00aa2b40();

static __forceinline float readFloatLE(const unsigned char*& p) {
    union { unsigned char b[4]; float f; } u;
    u.b[0] = p[0];
    u.b[1] = p[1];
    u.b[2] = p[2];
    u.b[3] = p[3];
    p += 4;
    return u.f;
}

void __cdecl hk_00aa2c30(const unsigned char* src, const QuantHeader_aa2c30* hdr, float* dst, int totalCount) {
    int numRaw = hdr->m_numUncompressed;
    for (int i = 0; i < numRaw; ++i) {
        dst[i] = readFloatLE(src);
    }
    if (!g_inited_1985024) {
        init_00aa2b40();
    }
    if (!g_inited_1985024) {
        return;
    }
    int bits = hdr->m_bits;
    float step = (1.0f / (float)(1 << bits)) * hdr->m_scale;
    float offset = hdr->m_offset;
    float* out = dst + numRaw;
    int count = totalCount - numRaw;
    if (bits == 8) {
        for (int i = 0; i < count; ++i) {
            out[i] = (float)(((double)src[i] + 0.5) * (double)step + (double)offset);
        }
    } else if (bits == 16) {
        for (int i = 0; i < count; ++i) {
            unsigned short v = (unsigned short)(src[0] | (src[1] << 8));
            src += 2;
            out[i] = (float)(((double)v + 0.5) * (double)step + (double)offset);
        }
    } else {
        unsigned int mask = (1u << bits) - 1;
        unsigned int buf = 0;
        int avail = 0;
        for (int i = 0; i < count; ++i) {
            while (avail < bits) {
                unsigned short w = (unsigned short)(src[0] | (src[1] << 8));
                src += 2;
                buf |= ((unsigned int)w) << avail;
                avail += 16;
            }
            unsigned int v = buf & mask;
            buf >>= bits;
            avail -= bits;
            out[i] = (float)(((double)v + 0.5) * (double)step + (double)offset);
        }
    }
}
