// STATUS: partial. Two vtable stores at +0x10 and +0, with the null-this path writing through address 0.
struct Base2 { virtual void b(); };
struct Base1 { virtual void a(); };
struct Multi : Base1, Base2 {
    virtual void a();
    virtual void b();
    Multi();
};

// FUNCTION: 00a55f80
Multi::Multi() {
}
