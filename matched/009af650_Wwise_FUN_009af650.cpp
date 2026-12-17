// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009af650
// STATUS: MATCH

void External(void*);

struct Base1 {
    virtual void F();
    unsigned char pad[168];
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
