// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets how often something repeats: once without repetition, 0 for without end, else the given number.
// NAME: Wwise::Loop_Set_009ab970
struct Obj {
    char pad[0xec];
    unsigned short val;
    void Set(bool a, bool b, unsigned int c);
};
// FUNCTION: 009ab970
void Obj::Set(bool a, bool b, unsigned int c) {
    if (a) {
        val = (unsigned short)(b ? 0 : c);
    } else {
        val = 1;
    }
}
