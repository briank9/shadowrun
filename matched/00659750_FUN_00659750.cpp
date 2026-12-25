// STATUS: MATCH (gen_clusters: I57)
// DOES: [Network] Creates an unset user identifier with two more values.
// derived ctor `D(int x, int y) : d0(y), d1(x)` over a __declspec(novtable) middle class whose ctor body sets the
// members stored before the vptr (asm order; the non-zero immediate in the ref form keeps the xor on top).
struct __declspec(novtable) M {
    virtual void f();
    char f_4;  // +0x0
    char pad_1[0x43];
    int f_48;  // +0x44
    int f_4c;  // +0x48
    M() { f_48 = 0; { int& r = f_4c; r = -2147483648; } f_4 = 0; }
};
struct D : M { char dpad[0x4]; int d0; int d1; D(int x, int y); };

// FUNCTION: 00659750
D::D(int x, int y) : d0(y), d1(x) {}
