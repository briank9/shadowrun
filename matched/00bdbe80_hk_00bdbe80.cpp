// STATUS: MATCH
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
