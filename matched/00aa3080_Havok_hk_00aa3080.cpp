// STATUS: MATCH
// DOES: [Havok] Unpacks a bit-packed stream: copies the header words, then writes one value per flag bit, either the shared default value or the next packed value, and returns the number of bytes used.
// FILLER: references to locals (in, out, rv, rn) fix registers: a dead store of the shifted default value, ebx/ebp in the general loop
// FLAGS: /O2 /Gy
// FUNCTION: 00aa3080

struct BitPackInfo {
    unsigned int bits;
    unsigned int defaultVal;
    unsigned int headerWords;
};

static __forceinline unsigned short readU16(const unsigned char*& p) {
    unsigned short r = *p++;
    r |= (unsigned short)(*p++)<<8;
    return r;
}

unsigned int hk_00aa3080(const unsigned char* src, const BitPackInfo* info, unsigned char* dst, unsigned int srcBytes) {
    unsigned int count = ((srcBytes - info->headerWords * 4) * 8) / info->bits;
    { float* d = (float*)dst; const float* sf = (const float*)src; for (unsigned int i = 0; i < info->headerWords; ++i) *d++ = *sf++; }

    src += info->headerWords * 4;
    const unsigned char* flags = src;
    unsigned short mask = (unsigned short)((1u<<info->bits) - 1u);
    src += (count + 7)>>3;
    const unsigned char*& in = src;   // FILLER: source pointer register
    dst += info->headerWords * 4;
    unsigned char*& out = dst;   // FILLER: destination pointer register

    unsigned int outBuf = 0;
    unsigned char outBits = 0;
    unsigned char flagMask = 1;
    unsigned short lo = *in++; unsigned short r = (unsigned short)((*in++<<8) | lo);
    unsigned int bitBuf = r;
    unsigned char bitCount = 16;
    unsigned int nonDefaultCount = 0;

    switch (info->bits) {
    default: {
        for (unsigned int i = 0; i < count; ++i) {

            if (*flags & flagMask) {
                unsigned int dv = info->defaultVal<<outBits; const unsigned int& rv = dv;   // FILLER: store of the shifted default value
                outBuf |= rv;
                outBits = (unsigned char)(outBits + info->bits);
                if (outBits > 15) {
                    *out++ = (unsigned char)outBuf;
                    *out++ = (unsigned char)(outBuf>>8);
                    outBuf>>= 16;
                    outBits = (unsigned char)(outBits - 16);
                }
            } else {
                if ((unsigned int)bitCount < info->bits) {
                    bitBuf |= readU16(in)<<bitCount;
                    bitCount = (unsigned char)(bitCount + 16);
                }
                unsigned int nv = (unsigned short)bitBuf & mask; const unsigned int& rn = nv;   // FILLER: ebp instead of ebx
                outBuf |= rn<<outBits;
                outBits = (unsigned char)(outBits + info->bits);
                if (outBits > 15) {
                    *out++ = (unsigned char)outBuf;
                    *out++ = (unsigned char)(outBuf>>8);
                    outBuf>>= 16;
                    outBits = (unsigned char)(outBits - 16);
                }
                bitBuf>>= info->bits;
                bitCount = (unsigned char)(bitCount - info->bits);
                ++nonDefaultCount;
            }
            flagMask = (unsigned char)(flagMask<<1);
            if (flagMask == 0) {
                ++flags;
                flagMask = 1;
            }
        }
        if (outBits > 0) {
            *out = (unsigned char)outBuf;
            if (outBits > 7) {
                out[1] = (unsigned char)(outBuf>>8);
            }
        }
        } break;
    case 16: {
        unsigned char d0 = ((const unsigned char*)&info->defaultVal)[0];
        unsigned char d1 = ((const unsigned char*)&info->defaultVal)[1];
        for (unsigned int i = 0; i < count; ++i) {
            if (*flags & flagMask) {
                *out++ = d0;
                *out++ = d1;
            } else {
                if ((unsigned int)bitCount < info->bits) {
                    bitBuf |= readU16(in)<<bitCount;
                    bitCount = (unsigned char)(bitCount + 16);
                }
                unsigned short val = (unsigned short)bitBuf;
                *out++ = (unsigned char)val;
                *out++ = (unsigned char)(val>>8);
                bitBuf>>= info->bits;
                bitCount = (unsigned char)(bitCount - 16);
                ++nonDefaultCount;
            }
            flagMask = (unsigned char)(flagMask<<1);
            if (flagMask == 0) {
                ++flags;
                flagMask = 1;
            }
        }
    } break;
    case 8: {
        for (unsigned int i = 0; i < count; ++i) {
            if (*flags & flagMask) {
                *out++ = (unsigned char)info->defaultVal;
            } else {
                if ((unsigned int)bitCount < info->bits) {
                    bitBuf |= readU16(in)<<bitCount;
                    bitCount = (unsigned char)(bitCount + 16);
                }
                *out++ = (unsigned char)(bitBuf & mask);
                bitBuf>>= info->bits;
                bitCount = (unsigned char)(bitCount - 8);
                ++nonDefaultCount;
            }
            flagMask = (unsigned char)(flagMask<<1);
            if (flagMask == 0) {
                ++flags;
                flagMask = 1;
            }
        }
    } break;
    }

    return (info->headerWords * 32 + 7 + info->bits * nonDefaultCount + count)>>3;
}
