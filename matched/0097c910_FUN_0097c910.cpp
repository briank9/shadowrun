// STATUS: MATCH
// DOES: [Network] Clears the position data of a character update.
// NAME: BipedPositionData_Clear
struct S {
    int f0;
    int f4;
    int f8;
    int fc;
    double f10;
    char f18;
    char f19;
    char f1a;
    char f1b;
    S* Reset();
};

// FUNCTION: 0097c910
S* S::Reset() {
    f10 = 0.0;
    f1a = 0;
    f1b = 0;
    fc = 0;
    f19 = 0;
    f18 = 0;
    f0 = 0;
    f4 = 0;
    f8 = 0;
    return this;
}
