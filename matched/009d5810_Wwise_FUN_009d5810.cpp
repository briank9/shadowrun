// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Ring {
    char pad0[0x20];
    unsigned short mode;
    char pad1[2];
    unsigned pos;
    unsigned begin;
    unsigned lo;
    unsigned hi;
    unsigned hiExt;
    unsigned short step;
    int Advance(unsigned* n);
};

// FUNCTION: 009d5810
int Ring::Advance(unsigned* n)
{
    unsigned end = (mode != 1) ? lo : hi + hiExt;
    unsigned bytes = *n * step;
    unsigned avail = end - pos;
    if (bytes > avail) {
        bytes = avail;
        *n = avail / step;
    }
    pos += bytes;
    if (pos == end) {
        if (mode != 1) {
            pos = begin;
            if (mode > 0) {
                --mode;
            }
        } else {
            return 0x11;
        }
    }
    return 0x2d;
}
