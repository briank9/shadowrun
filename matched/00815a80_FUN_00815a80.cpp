// STATUS: 88.6% Sub::Sub ctor (70B/70B): only xor eax,eax / vtable store vs movss xmm0,[g_f1] order differs
struct Base {
    Base(void* p);
    virtual ~Base();
    char pad_4[0x20];
    int f24, f28; float f2c; int f30, f34, f38, f3c;
};
struct Sub : Base {
    int f40, f44, f48, f4c; float f50;
    Sub(void* p);
};
extern const float g_f1;
extern const float g_f2;

// FUNCTION: 00815a80
Sub::Sub(void* p) : Base(p) {
    f2c = g_f1;
    f40 = 0;
    f44 = 0;
    f50 = g_f2;
    f24 = 1;
    f34 = 1;
}
