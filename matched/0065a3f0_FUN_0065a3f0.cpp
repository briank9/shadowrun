// STATUS: 90.2%
struct Unl6894_W {
    char pad_0[0xbc];
    int f_b8;
    int f_bc;
    int f_c0;
    void BaseInit(void* p);
    Unl6894_W* Init(int* p1, int p2, int p3, int p4);
};

// FUNCTION: 0065a3f0
Unl6894_W* Unl6894_W::Init(int* p1, int p2, int p3, int p4) {
    BaseInit(*(int* volatile*)&p1);
    int v = *(*(int* volatile*)&p1);
    f_c0 = p2;
    f_bc = p3;
    f_b8 = v;
    return this;
}
