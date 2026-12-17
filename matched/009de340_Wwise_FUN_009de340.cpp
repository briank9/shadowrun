// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009de340
// STATUS: MATCH

void External(void*);

struct Base1 {
    virtual void F();
    unsigned char pad[148];
};

struct Base2 {
    virtual void F();
};

struct Derived : Base1, Base2 {
    Derived();
    virtual void F();
};

Derived::Derived() {}
void Derived::F() {
    External(this);
}
