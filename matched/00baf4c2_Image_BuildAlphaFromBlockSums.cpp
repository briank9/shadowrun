// STATUS: 98.0% only the q=p copy in the block-sum loop uses ecx (scheduled before xor cl,cl) where the original uses ebx; x loop is if+do-while (fixed mov ecx,edi placement)
// FLAGS: /O1 /Oy- /Gy
#include <string.h>

struct Image {
    unsigned char* src;     // 0x00
    unsigned char* dst;     // 0x04
    int stride;             // 0x08
    int pitch;              // 0x0c
    short pad_10;
    unsigned short height;  // 0x12
    int pad_14[2];
    int top;                // 0x1c
    int rows;               // 0x20
    int width;              // 0x24
    void BuildAlphaFromBlockSums();
};

// FUNCTION: 00baf4c2
void Image::BuildAlphaFromBlockSums()
{
    int i;
    unsigned char* d = dst;
    for (i = 0; i < top; i++) {
        memset(d, 0, width * 4);
        d += pitch;
    }
    int w = width;
    if (w % 16)
        w += 16 - w % 16;
    if (w >= stride)
        w = stride;
    for (int y = 0; y <= height - 8; y += 8) {
        unsigned char* row = src + stride * y;
        int x = 0;
        if (x < w) { unsigned* out = (unsigned*)d;
        do {
            unsigned char* p = row + x;
            unsigned* o = out;
            for (int k = 16; k != 0; k--) {
                unsigned char* q = p;
                unsigned char s = 0;
                for (int j = 8; j != 0; j--) {
                    s += *q;
                    q += stride;
                }
                int a = s * 4;
                int v = 0xff;
                if (a < 0xff)
                    v = a;
                *o++ = (v << 24) | 0xffffff;
                p++;
            }
            out = o;
            x += 16;
        } while (x < w); }
        d += pitch;
    }
    int n = rows - (height >> 3) - top;
    for (i = 0; i < n; i++) {
        memset(d, 0, width * 4);
        d += pitch;
    }
}
// DOES: [UI] Turns a glyph or shape bitmap rendered at 16 by 8 samples per block into white pixels whose opacity is the number of covered samples, with empty rows above and below.
