// STATUS: 74.0% vtable store order
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Base {
    char pad[0x2c];
    Base(int a, int b);
    virtual void vf0();
};
struct Derived : Base {
    int f30;
    int f34;
    int f38;
    int f3c;
    Derived(int a, int b);
};
// FUNCTION: 009c6fc0
Derived::Derived(int a, int b) : Base(a, b) {
    f30 = 0;
    f34 = 0;
    f38 = 0;
    f3c = 4;
}
