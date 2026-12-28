// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves the place in a PCM sound forward without playing; goes back to the start of the loop at the end, or returns 0x11 when the sound is over.
// NAME: Wwise::SourcePCM_SkipFrames_009d5810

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
