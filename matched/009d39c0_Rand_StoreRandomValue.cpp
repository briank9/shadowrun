// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct S {
    int pad[3];
    float f_c;
    void fn(unsigned int& v);
};
// FUNCTION: 009d39c0
void S::fn(unsigned int& v) {
    v = (int)((float)v * f_c + 0.5f);
}
