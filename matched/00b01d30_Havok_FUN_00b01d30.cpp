// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Removes a contact point from the list of two boxes and tells the contact manager.
// NAME: hkBoxBoxCollisionDetection_removePoint_00b01d30
struct Iface01d30 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Call4(unsigned short w, int m);
};
struct Mid01d30 { int pad; int m4; };
struct Ent01d30 { unsigned char k; unsigned char a; unsigned short w; };
struct Tab01d30 {
    char pad[0x20];
    unsigned char b20;
    void Done(int i);
};
struct Holder01d30 {
    char p0[0xc];
    Iface01d30* ifc;
    Mid01d30* mid;
    void Fn(Tab01d30* t, int idx);
};

// FUNCTION: 00b01d30
void Holder01d30::Fn(Tab01d30* t, int idx) {
    Ent01d30* e = (Ent01d30*)t;
    if (e[idx].k <= 6) {
        t->b20 = t->b20 - 1;
    }
    ifc->Call4(e[idx].w, mid->m4);
    t->Done(idx);
}
