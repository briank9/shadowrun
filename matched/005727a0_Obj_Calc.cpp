// STATUS: MATCH
// DOES: [Rendering] Calculates the shader values for a fade from the start and end distance and a lower and an upper strength.
struct Obj {
    char pad[0x120];
    float f120, f124, f128, f12c;
    float f130, f134, f138, f13c;
    void Calc();
};
// FUNCTION: 005727a0
void Obj::Calc() {
    f120 = f13c;
    f124 = (float)(1.0 / ((double)f13c - (double)f138));
    f128 = f130;
    f12c = (float)((double)f134 - (double)f130);
}
