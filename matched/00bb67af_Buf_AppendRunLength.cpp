// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [Font] Adds points to a path, as lines or curves; leaves out the first one when it equals the last.
// NAME: GlyphPath_AppendPoints
#include <string.h>

struct Entry { int a; int b; };
struct Bitstream {
    int f0;
    int count;              // +4
    int cap;                // +8
    Entry* ent;             // +c
    unsigned char* flags;   // +10
    char open;              // +14
};

void* __stdcall Mem_Realloc(void* p, unsigned int size);   // 0x427740
int __stdcall Bitstream_SetLastByteFlag(Bitstream* b);     // 0xbb664b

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

// FUNCTION: 00bb67af
int __stdcall Buf_AppendRunLength(Bitstream* b, Entry* src, int n, int fill, int last, int shift)
{
    int first = 1;
    if (b->open && !last && b->count > 0) {
        int x = src->a;
        int y = src->b;
        if (shift) { x <<= 4; y <<= 4; }
        Entry* e = b->ent + b->count;
        if (x == e[-1].a && y == e[-1].b) {
            n--;
            src++;
            first = 0;
        }
    }
    if (b->count + n > b->cap) {
        int r = Grow(b, n);
        if (r < 0) return r;
    }
    if (last) b->open = 0;
    int c;
    if (b->open) {
        if (first) c = 1;
        else c = fill;
    } else c = 0;
    Entry* d = b->ent + b->count;
    if (shift) {
        for (int i = n - 1; i >= 0; i--) {
            d->a = src->a << 4;
            d->b = src->b << 4;
            src++;
            d++;
        }
    } else {
        memcpy(d, src, n * 8);
    }
    unsigned char* f = b->flags + b->count;
    *f = (unsigned char)c;
    if (n) memset(f + 1, fill, n - 1);
    b->count += n;
    b->open = 1;
    if (last) Bitstream_SetLastByteFlag(b);
    return 0;
}
