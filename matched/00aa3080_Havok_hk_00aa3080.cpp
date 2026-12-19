// FUNCTION: 0x00aa3080
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct BitPackInfo {
    unsigned int bits;
    unsigned int defaultVal;
    unsigned int headerWords;
};

static __forceinline unsigned short readU16LE(const unsigned char* p) {
    return (unsigned short)((unsigned short)p[0] | ((unsigned short)p[1] << 8));
}

unsigned int hk_00aa3080(const unsigned char* src, const BitPackInfo* info, unsigned char* dst, unsigned int srcBytes) {
    unsigned int count = ((srcBytes - info->headerWords * 4) * 8) / info->bits;
    for (unsigned int i = 0; i < info->headerWords; ++i) {
        ((float*)dst)[i] = ((const float*)src)[i];
    }

    const unsigned char* flags = src + info->headerWords * 4;
    unsigned short mask = (unsigned short)((1u << info->bits) - 1u);
    unsigned char* out = dst + info->headerWords * 4;
    const unsigned char* in = flags + ((count + 7) >> 3);

    unsigned int bitBuf = readU16LE(in);
    in += 2;
    unsigned char bitCount = 16;
    unsigned int outBuf = 0;
    unsigned char outBits = 0;
    unsigned char flagMask = 1;
    unsigned int nonDefaultCount = 0;

    if (info->bits == 8) {
        for (unsigned int i = 0; i < count; ++i) {
            if (*flags & flagMask) {
                *out++ = (unsigned char)info->defaultVal;
            } else {
                if ((unsigned int)bitCount < info->bits) {
                    unsigned int v = readU16LE(in);
                    in += 2;
                    bitBuf |= v << bitCount;
                    bitCount = (unsigned char)(bitCount + 16);
                }
                *out++ = (unsigned char)(bitBuf & mask);
                bitBuf >>= info->bits;
                bitCount = (unsigned char)(bitCount - 8);
                ++nonDefaultCount;
            }
            flagMask = (unsigned char)(flagMask << 1);
            if (flagMask == 0) {
                ++flags;
                flagMask = 1;
            }
        }
    } else if (info->bits == 16) {
        unsigned char d0 = (unsigned char)info->defaultVal;
        unsigned char d1 = (unsigned char)(info->defaultVal >> 8);
        for (unsigned int i = 0; i < count; ++i) {
            if (*flags & flagMask) {
                *out++ = d0;
                *out++ = d1;
            } else {
                if ((unsigned int)bitCount < info->bits) {
                    unsigned int v = readU16LE(in);
                    in += 2;
                    bitBuf |= v << bitCount;
                    bitCount = (unsigned char)(bitCount + 16);
                }
                *out++ = (unsigned char)bitBuf;
                *out++ = (unsigned char)(bitBuf >> 8);
                bitBuf >>= info->bits;
                bitCount = (unsigned char)(bitCount - 16);
                ++nonDefaultCount;
            }
            flagMask = (unsigned char)(flagMask << 1);
            if (flagMask == 0) {
                ++flags;
                flagMask = 1;
            }
        }
    } else {
        for (unsigned int i = 0; i < count; ++i) {
            if (*flags & flagMask) {
                outBuf |= info->defaultVal << outBits;
                outBits = (unsigned char)(outBits + info->bits);
                if (outBits > 15) {
                    *out++ = (unsigned char)outBuf;
                    *out++ = (unsigned char)(outBuf >> 8);
                    outBuf >>= 16;
                    outBits = (unsigned char)(outBits - 16);
                }
            } else {
                if ((unsigned int)bitCount < info->bits) {
                    unsigned int v = readU16LE(in);
                    in += 2;
                    bitBuf |= v << bitCount;
                    bitCount = (unsigned char)(bitCount + 16);
                }
                outBuf |= (unsigned int)((unsigned short)bitBuf & mask) << outBits;
                outBits = (unsigned char)(outBits + info->bits);
                if (outBits > 15) {
                    *out++ = (unsigned char)outBuf;
                    *out++ = (unsigned char)(outBuf >> 8);
                    outBuf >>= 16;
                    outBits = (unsigned char)(outBits - 16);
                }
                bitBuf >>= info->bits;
                bitCount = (unsigned char)(bitCount - info->bits);
                ++nonDefaultCount;
            }
            flagMask = (unsigned char)(flagMask << 1);
            if (flagMask == 0) {
                ++flags;
                flagMask = 1;
            }
        }
        if (outBits > 0) {
            *out = (unsigned char)outBuf;
            if (outBits > 7) {
                out[1] = (unsigned char)(outBuf >> 8);
            }
        }
    }

    return (info->headerWords * 32 + 7 + info->bits * nonDefaultCount + count) >> 3;
}
