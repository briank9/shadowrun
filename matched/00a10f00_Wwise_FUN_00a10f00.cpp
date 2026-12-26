// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// DOES: [Audio] Returns the length of the silence with its repetitions in milliseconds.
// NAME: Wwise::Silence_GetDuration_00a10f00
// COMPILER: 1310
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
