// STATUS: 89.3% out pointer lands in edx (original eax) and the bool value in al (original cl)
// FLAGS: /O2 /Gy
struct Quad4 {
    char b[4];
    void Eq(bool* out, const Quad4* o);
};

// FUNCTION: 00b50d20
void Quad4::Eq(bool* out, const Quad4* o) {
    bool r;
    if (b[0] != o->b[0] || b[1] != o->b[1] || b[2] != o->b[2] || b[3] != o->b[3]) r = false; else r = true;
    *out = r;
}
