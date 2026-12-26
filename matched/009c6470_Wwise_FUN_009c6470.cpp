// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c6470 ?F@Derived@@W3AEXXZ
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Obj_ScalarDeletingDtor (009c64d0) on the address -0x04 before the object with the argument; virtual function 00 in the vtable 00f64ef8.
// NAME: Wwise_Call_Wwise_Obj_ScalarDeletingDtor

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
