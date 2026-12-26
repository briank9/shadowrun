// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d5340 ?F@Derived@@W3AEXXZ
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_DeletingDestructor_009d5380 on the address -0x04 before the object with the argument; virtual function 00 in the vtable 00f6554c.

void External(void*);

struct Base1 {
    virtual void F();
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
