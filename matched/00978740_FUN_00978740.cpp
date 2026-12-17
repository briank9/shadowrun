// STATUS: MATCH
struct Obj978740 {
    unsigned char b0;     // +0x00
    float f4;             // +0x04
    float f8;             // +0x08
    void Fn978740(float d);
};

// FUNCTION: 00978740
void Obj978740::Fn978740(float d) {
    if ((double)f4 < (double)f8) {
        f4 = (float)((double)f4 + (double)d);
        b0 = 1;
    }
}
