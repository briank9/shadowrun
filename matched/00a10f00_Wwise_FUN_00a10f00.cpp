// STATUS: 39.3% original is mulss (float) then cvttss2si; ours promotes to double (cvtps2pd/mulsd)
struct Wwise10f {
    char p0[0x10];
    short s10;
    char p1[2];
    float f14;
    int Scale() const;
};

// FUNCTION: 00a10f00
int Wwise10f::Scale() const {
    return (int)(this->f14 * 1000.0f) * this->s10;
}
