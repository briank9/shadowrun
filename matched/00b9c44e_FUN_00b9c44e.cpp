// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Quad4 {
    unsigned int v[4];
    Quad4* FUN_00b9c44e(const Quad4* src);
};
// FUNCTION: 00b9c44e
Quad4* Quad4::FUN_00b9c44e(const Quad4* src) {
    *this = *src;
    return this;
}
