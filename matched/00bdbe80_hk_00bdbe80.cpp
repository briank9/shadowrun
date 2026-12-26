// STATUS: MATCH
// DOES: [Physics] If the value at +0x100 of the object is not zero, calls virtual function 00 of the object at +0x100 with 1; used by 2 functions.
// FUNCTION: 00bdbe80
struct Child {
    virtual ~Child();
};
struct Obj {
    int pad[0x40];
    Child* m_100;
    void f();
};
void Obj::f() {
    if (m_100) {
        delete m_100;
    }
}
