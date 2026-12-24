// STATUS: 31.1% exact length; left: ebx/ebp choice in the three loops, bit buffer kept in memory in the 16 bit loop. matched/scratch/aa3080_11rows.cpp differs in fewer rows but is 4 bytes too long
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
    const unsigned char*& in = src;
    dst += info->headerWords * 4;
    unsigned char*& out = dst;


    unsigned int outBuf = 0;
    unsigned char outBits = 0;
    unsigned short lo_ = *in++; unsigned int bits_ = (unsigned short)((unsigned short)(*in++<<8) | lo_);
    unsigned int& bitBuf = bits_;
    unsigned char bitCount = 16;

    unsigned char flagMask = 1;
    unsigned int nonDefaultCount = 0;

    switch (info->bits) {
    default: {
        for (unsigned int i = 0; i < count; ++i) {

            if (*flags & flagMask) {
                outBuf |= info->defaultVal<<outBits;
                outBits = (unsigned char)(outBits + info->bits);
                if (outBits > 15) {
                    *out++ = (unsigned char)outBuf;
                    *out++ = (unsigned char)(outBuf>>8);
                    outBuf>>= 16;
                    outBits = (unsigned char)(outBits - 16);
                }
            } else {
                if ((unsigned int)bitCount < info->bits) {
                    unsigned int v = readU16(in);
                    bitBuf |= v<<bitCount;
                    bitCount = (unsigned char)(bitCount + 16);
                }
                outBuf |= (unsigned int)((unsigned short)bitBuf & mask)<<outBits;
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
                    unsigned int v = readU16(in);
                    bitBuf |= v<<bitCount;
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
                    unsigned int v = readU16(in);
                    bitBuf |= v<<bitCount;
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
