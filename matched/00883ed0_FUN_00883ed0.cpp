// STATUS: 7.1% partial, see log
struct Src2 { int a; int b; char c; float f; };
struct D {
    short s;
    int a;
    int b;
    char c;
    float f;
    void Set(const short* p1, const Src2* p2);
};
// FUNCTION: 00883ed0
void D::Set(const short* p1, const Src2* p2) {
    s = *p1;
    a = p2->a;
    b = p2->b;
    c = p2->c;
    f = p2->f;
}
