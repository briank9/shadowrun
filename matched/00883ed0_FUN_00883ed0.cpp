// STATUS: MATCH (100.0%) D* D::Set returning this puts this in eax
// FUNCTION: 00883ed0
struct Src2 { int a; int b; char c; float f; };
struct D {
    short s; int a; int b; char c; float f;
    D* Set(const short* p1, const Src2* p2);
};
D* D::Set(const short* p1, const Src2* p2) {
    s = *p1;
    a = p2->a;
    b = p2->b;
    c = p2->c;
    f = p2->f;
    return this;
}
