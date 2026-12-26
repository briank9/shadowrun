// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [Font] Adds the points of another path at the end, in the same or in reverse order.
// NAME: GlyphPath_AppendPath
#include <string.h>

struct Entry { int a; int b; };
struct Bitstream {
    int f0;
    int count;              // +4
    int cap;                // +8
    Entry* ent;             // +c
    unsigned char* flags;   // +10
};

void* __stdcall Mem_Realloc(void* p, unsigned int size);   // 0x427740

static __declspec(noinline) int Grow(Bitstream* b, int n)   // 0xbb666b (esi = b, eax = n)
{
    if (b->count + n > b->cap) {
        if (n < 0x40) n = 0x40;
        void* p = Mem_Realloc(b->ent, (b->cap + n) * 8);
        if (!p) return -8;
        b->ent = (Entry*)p;
        p = Mem_Realloc(b->flags, b->cap + n);
        if (!p) return -8;
        b->cap += n;
        b->flags = (unsigned char*)p;
    }
    return 0;
}

// FUNCTION: 00bb66b8
int __stdcall Bitstream_AppendBuffer(Bitstream* dst, Bitstream* src, int first, int reverse)
{
    int n = src->count;
    if (n == 0) return 0;
    if (first && (dst->count == 0 || (dst->flags[dst->count - 1] & 0x80))) first = 0;
    int r = Grow(dst, n);
    if (r >= 0) {
        Entry* e = dst->ent + dst->count;
        unsigned char* fl = dst->flags + dst->count;
        if (reverse) {
            Entry* s = src->ent + n;
            unsigned char* sf = src->flags + n;
            unsigned char* d = fl;
            for (int i = n - 1; i >= 0; i--) {
                --s;
                *e = *s;
                e++;
                *d++ = *--sf;
            }
            unsigned char c = fl[n - 1] & 0xf9 | 1;
            if (*fl & 0x80) c |= 0x80;
            fl[n - 1] = c;
        } else {
            memcpy(e, src->ent, n * 8);
            memcpy(fl, src->flags, n);
        }
        if (first) *fl = *fl & 0xf9 | 1;
        else *fl &= 0xf8;
        dst->count += n;
    }
    return r;
}
