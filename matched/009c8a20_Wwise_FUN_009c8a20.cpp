// STATUS: MATCH
// FUNCTION: 0x009c8a20
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct SubBase {
    void* a;
    void* b;
    SubBase() : a(0), b(0) {}
};
struct Sub : SubBase {
    virtual void s();
    Sub() {}
};
struct Outer {
    virtual void v();
    int pad[4];
    Sub sub;
    Outer();
};
Outer::Outer() {}
