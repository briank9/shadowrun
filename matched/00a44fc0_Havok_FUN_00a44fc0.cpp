// STATUS: PARTIAL (2.1%)
// FUNCTION: 0x00a44fc0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /fp:strict

struct BlockDesc {
    unsigned int pad00;       // +0x00
    unsigned int numChannels; // +0x04
    unsigned int width;       // +0x08
    unsigned int height;      // +0x0c
    unsigned short* flags;    // +0x10
};

void Havok_FUN_00a44fc0(const BlockDesc* desc, float* dst, const float* src) {
    unsigned int width = desc->width;
    unsigned int height = desc->height;
    unsigned int stride = (width > height) ? width : height;
    unsigned int numChannels = desc->numChannels;

    for (unsigned int ch = 0; ch < numChannels; ++ch) {
        unsigned short f = desc->flags[ch];
        unsigned short mask = (unsigned short)(f >> 6);

        if ((f & 0x03) == 0) {
            unsigned int base = ch * stride;
            float* d0 = dst + base;
            float* d1 = dst + base + width;
            for (int bit = 2; bit >= 0; --bit) {
                if (mask & (1u << bit)) {
                    unsigned int rowBase = (ch * 3 + (unsigned int)bit) * numChannels;
                    unsigned int i = 0;
                    for (; i + 4 <= width; i += 4) {
                        const float* sp = src + rowBase + i;
                        d0[i + 0] = sp[0];
                        d0[i + 1] = sp[1];
                        d0[i + 2] = sp[2];
                        d0[i + 3] = sp[3];
                        d1[i + 0] = sp[0];
                        d1[i + 1] = sp[1];
                        d1[i + 2] = sp[2];
                        d1[i + 3] = sp[3];
                    }
                    for (; i < width; ++i) {
                        float v = src[rowBase + i];
                        d0[i] = v;
                        d1[i] = v;
                    }
                }
            }
        }

        if ((f & 0x0c) == 0) {
            unsigned int base = ch * stride;
            float* d0 = dst + base;
            float* d1 = dst + base + width;
            for (int bit = 2; bit >= 0; --bit) {
                if (mask & (1u << bit)) {
                    unsigned int rowBase = (ch * 3 + (unsigned int)bit) * height;
                    unsigned int i = 0;
                    for (; i + 4 <= width; i += 4) {
                        const float* sp = src + rowBase + i;
                        d0[i + 0] = sp[0];
                        d0[i + 1] = sp[1];
                        d0[i + 2] = sp[2];
                        d0[i + 3] = sp[3];
                        d1[i + 0] = sp[0];
                        d1[i + 1] = sp[1];
                        d1[i + 2] = sp[2];
                        d1[i + 3] = sp[3];
                    }
                    for (; i < width; ++i) {
                        float v = src[rowBase + i];
                        d0[i] = v;
                        d1[i] = v;
                    }
                }
            }
        }

        if ((f & 0x30) == 0) {
            unsigned int base = ch * stride;
            float* d0 = dst + base;
            for (int bit = 2; bit >= 0; --bit) {
                if (mask & (1u << bit)) {
                    unsigned int rowBase = (ch * 3 + (unsigned int)bit) * width;
                    unsigned int i = 0;
                    for (; i + 4 <= height; i += 4) {
                        const float* sp = src + rowBase + i;
                        d0[i + 0] = sp[0];
                        d0[i + 1] = sp[1];
                        d0[i + 2] = sp[2];
                        d0[i + 3] = sp[3];
                    }
                    for (; i < height; ++i) {
                        d0[i] = src[rowBase + i];
                    }
                }
            }
        }
    }
}
