// STATUS: 12.2% ctor init; x87 zero chain, vptr stored as int; stored-order and pointer copy (mov eax,ecx) still differ
// FLAGS: /O2 /Gy /EHsc
extern char Unl6894_vt4[];
struct Unl6894_Ctor4 {
    void Init();
};

// FUNCTION: 00b6ece0
void Unl6894_Ctor4::Init() {
    char* b = (char*)this;
    float z = 0.0f;
    *(float*)(b + 0x8) = z;
    *(short*)(b + 0x6) = 1;
    *(float*)(b + 0xc) = z;
    *(volatile int*)b = (int)Unl6894_vt4;
    *(float*)(b + 0x10) = z;
    *(float*)(b + 0x14) = z;
    *(float*)(b + 0x2c) = z;
    *(float*)(b + 0x28) = z;
    *(float*)(b + 0x24) = z;
    *(float*)(b + 0x20) = z;
}
