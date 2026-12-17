// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
