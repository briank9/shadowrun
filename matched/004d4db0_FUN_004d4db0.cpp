// STATUS: MATCH
// FUNCTION: 004d4db0
struct Obj2 {
    void Helper1(bool* out);
    void Helper2(int* p);
    void Fn(int* p);
};
void Obj2::Fn(int* p) {
    bool r = (*p == (int)0x80000000);
    Helper1(&r);
    if (!r) Helper2(p);
}
