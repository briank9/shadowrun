// STATUS: MATCH
// NAME: sr::XUISingleIntCommand::XUISingleIntCommand
// DOES: [Menus] Creates a menu command with a number, for a user.
// FUNCTION: 0073c410
inline void* operator new(unsigned int, void* p) { return p; }
struct Obj {
    virtual ~Obj() throw() {}
    int a;
    int sz;
    int b;
    Obj* Init(int A, int B, int C);
};
Obj* Obj::Init(int A, int B, int C) {
    { int& q = sz; q = 4; }
    a = A;
    sz = C;
    Obj* r = new (this) Obj();
    r->b = B;
    return r;
}
