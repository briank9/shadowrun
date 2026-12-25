// STATUS: MATCH
// DOES: [Animation] Adds a time to the one at offset 4 while that is less than the one at offset 8, and notes that the value must be worked out again.
// The same shape as 00978740: `if (f4 < f8) { f4 += d; b0 = 1; }` (thiscall, one float arg).
struct Obj978870 {
    unsigned char b0;     // +0x00
    float f4;             // +0x04
    float f8;             // +0x08
    void Fn978870(float d);
};

// FUNCTION: 00978870
void Obj978870::Fn978870(float d) {
    if ((double)f4 < (double)f8) {
        f4 = (float)((double)f4 + (double)d);
        b0 = 1;
    }
}
