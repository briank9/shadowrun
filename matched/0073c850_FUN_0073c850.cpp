// STATUS: 91.8% base Unl6894_Data(4, 4) + `m4 = 0xc` in the derived body gives the original `mov ecx,4` constant sharing (dead m4=4 store removed after the constant was shared); left: m4=0xc store lands after the vptr/m10=0 stores (orig before)
struct Unl6894_Data {
    int m4;
    int m8;
    Unl6894_Data(int a, int b) : m4(a), m8(b) {}
};
struct Unl6894_Ct2 : Unl6894_Data {
    virtual void vf();
    int mc;
    int m10;
    Unl6894_Ct2(int a, const int* p);
};

// FUNCTION: 0073c850
Unl6894_Ct2::Unl6894_Ct2(int a, const int* p) : Unl6894_Data(4, 4) {
    m4 = 0xc;
    m10 = 0;
    mc = a;
    m10 = *p;
}
