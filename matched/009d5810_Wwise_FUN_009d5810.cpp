// STATUS: 22.0% Wwise ring advance; operand/branch layout still differs
// Wwise ring-buffer advance (thiscall, ret 4): consumes *n items of 'step' bytes from the buffer window [pos, end),
// clamps to the available bytes, and returns 0x2d unless the window wraps at its end.
struct Ring {
    char pad0[0x20];
    unsigned short mode;          // +0x20
    char pad1[2];
    unsigned pos;                 // +0x24
    unsigned begin;               // +0x28 (wrap target)
    unsigned lo;                  // +0x2c
    unsigned hi;                  // +0x30
    unsigned hiExt;               // +0x34
    unsigned short step;          // +0x38
    int Advance(unsigned* n);
};
// FUNCTION: 009d5810
int Ring::Advance(unsigned* n)
{
    unsigned end = (mode == 1) ? hi + hiExt : lo;
    unsigned avail = end - pos;
    unsigned bytes = *n * step;
    if (bytes > avail) {
        bytes = avail;
        *n = avail / step;
    }
    unsigned np = pos + bytes;
    pos = np;
    if (np != end) return 0x2d;
    if (mode == 1) return 0x11;
    pos = begin;
    if (mode != 0) --mode;
    return 0x2d;
}
