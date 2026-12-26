// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a spring motor without strength, with forces up to 1000000.
// NAME: hkSpringDamperConstraintMotor_ctor_00ab1a10
extern char Unl6894_vt[];

struct Unl6894_FObj {
    void* Init();
};

// FUNCTION: 00ab1a10
void* Unl6894_FObj::Init() {
    unsigned char* b = (unsigned char*)this;
    *(volatile short*)(b + 0x6) = 1;
    *(volatile unsigned char*)(b + 0x8) = 0;
    *(volatile float*)(b + 0xc) = (-1e+06f);
    *(volatile void**)(b + 0x0) = Unl6894_vt;
    *(volatile float*)(b + 0x10) = 1e+06f;
    *(volatile unsigned char*)(b + 0x8) = 3;
    *(volatile float*)(b + 0x14) = 0.0f;
    *(volatile float*)(b + 0x18) = 0.0f;
    return this;
}
