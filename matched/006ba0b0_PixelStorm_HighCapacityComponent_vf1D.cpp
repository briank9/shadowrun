// STATUS: MATCH
// NAME: PixelStorm::BakedComponent::IsFinished
// DOES: [Particles] Returns whether the component has ended: no particles are left (offset 0x204), and, while bit 1 of the flags is set, the value at offset 0x1f8 is at least 1. Virtual function 29 of PixelStorm::BakedComponent and 1 more class.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern const float g_hc_threshold;
struct HighCapComp {
    char pad_0[0x180];
    unsigned char flags;
    char pad_181[0x1f8 - 0x181];
    float limit;
    char pad_1fc[0x204 - 0x1fc];
    unsigned short count;
    bool vf1D();
};

// FUNCTION: 006ba0b0
bool HighCapComp::vf1D() {
    if (flags & 1) {
        if (limit < g_hc_threshold) return false;
    }
    return count == 0;
}
