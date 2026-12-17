// STATUS: 55.1% x87 ctor: original loads [fa] before the word store and keeps it across the byte store; our fa load comes after this in eax
// FLAGS: /O2 /Gy /EHsc
extern const float Unl6894_fa;
extern const float Unl6894_fb;
extern char Unl6894_vt[];

struct Unl6894_FObj {
    void* Init();
};

// FUNCTION: 00ab1a10
void* Unl6894_FObj::Init() {
    unsigned char* b = (unsigned char*)this;
    *(volatile short*)(b + 0x6) = 1;
    *(volatile unsigned char*)(b + 0x8) = 0;
    *(volatile float*)(b + 0xc) = Unl6894_fa;
    *(volatile void**)(b + 0x0) = Unl6894_vt;
    *(volatile float*)(b + 0x10) = Unl6894_fb;
    *(volatile unsigned char*)(b + 0x8) = 3;
    *(volatile float*)(b + 0x14) = 0.0f;
    *(volatile float*)(b + 0x18) = 0.0f;
    return this;
}
