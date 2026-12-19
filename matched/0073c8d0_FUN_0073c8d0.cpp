// STATUS: 30.6% Unl6894_Data(0x10, 4) (48B vs 49B); m8=4 imm store instead of mov ecx, 4
struct Unl6894_Data {
    int m4;
    int m8;
    Unl6894_Data(int a, int b) : m4(a), m8(b) {}
};
struct Unl6894_Ct : Unl6894_Data {
    virtual void vf();
    int mc;
    int m10;
    Unl6894_Ct(int a, const int* p);
};

// FUNCTION: 0073c8d0
Unl6894_Ct::Unl6894_Ct(int a, const int* p) : Unl6894_Data(0x10, 4) {
    *(volatile int*)&m10 = 0;
    mc = a;
    m10 = *p;
}
