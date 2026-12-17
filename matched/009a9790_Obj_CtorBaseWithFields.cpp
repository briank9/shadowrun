// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Base {
    virtual void v0();
    int pad[3];
    Base(int b);
};
struct List {
    int a, b, c;
    List() : a(0), b(0), c(0) {}
};
struct Obj : Base {
    int f_10;
    int f_14;
    List list;
    Obj(int a, int b);
};
// FUNCTION: 009a9790
Obj::Obj(int a, int b) : Base(b), f_10(0), f_14(a) {}
