// STATUS: 28.6% original loads 4 into ecx for the m8 store (imm store here); a is loaded after it
struct Unl6894_Data {
    int m4;
    int m8;
    Unl6894_Data() { m8 = 4; m4 = 0x10; }
};
struct Unl6894_Ct : Unl6894_Data {
    virtual void vf();
    int mc;
    int m10;
    Unl6894_Ct(int a, const int* p);
};

// FUNCTION: 0073c8d0
Unl6894_Ct::Unl6894_Ct(int a, const int* p) {
    *(volatile int*)&m10 = 0;
    mc = a;
    m10 = *p;
}
