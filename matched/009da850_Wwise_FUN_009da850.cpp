// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009da850 ?F@Derived@@W3AEXXZ
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_CritSecObj_DestroyC (009da860) on the address -0x04 before the object with the argument; virtual function 00 in the vtable 00f6588c (stream device).
// NAME: Wwise_Call_Wwise_CritSecObj_DestroyC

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
