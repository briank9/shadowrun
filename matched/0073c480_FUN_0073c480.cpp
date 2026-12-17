// STATUS: MATCH
// FUNCTION: 0073c480
inline void* operator new(unsigned int, void* p) { return p; }
struct Obj {
    virtual ~Obj() throw() {}
    int a;
    int sz;
    unsigned char b;
    Obj* Init(int A, unsigned char B, int C);
};
Obj* Obj::Init(int A, unsigned char B, int C) {
    { int& q = sz; q = 4; }
    a = A;
    sz = C;
    Obj* r = new (this) Obj();
    r->b = B;
    return r;
}
