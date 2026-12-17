// STATUS: 12.1% original null-checks `this` before the 2nd-base conversion (vptr 0xfcd014 at +0x14 goes to [0] on null); ours has no null test and extra vtable stores
// FUNCTION: 00a71f90 ??0D@@QAE@XZ
struct B1 { virtual void f(); char pad_4[0x10]; };
struct B2 { virtual void g(); };
struct D : B1, B2 {
    D();
};
D::D() {}
