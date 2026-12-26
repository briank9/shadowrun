// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls 009899f6 and writes the result of that call to the place given by the argument; used by Wwise::PitchNode_SkipFrames.
struct S {
    int pad[3];
    float f_c;
    void fn(unsigned int& v);
};
// FUNCTION: 009d3990
void S::fn(unsigned int& v) {
    v = (int)((float)v / f_c + 0.5f);
}
