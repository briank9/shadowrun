// STATUS: MATCH (Init returning this in eax)
// FUNCTION: 00b6ece0
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of the usual air drag part, with zeros.
// NAME: hkVehicleDefaultAerodynamics_ctor
extern char Unl6894_vt4[];
struct Unl6894_Ctor4 {
    Unl6894_Ctor4* Init();
};
Unl6894_Ctor4* Unl6894_Ctor4::Init() {
    char* b = (char*)this;
    float z = 0.0f;
    *(float*)(b + 0x8) = z;
    *(short*)(b + 0x6) = 1;
    *(float*)(b + 0xc) = z;
    *(void**)b = Unl6894_vt4;
    *(float*)(b + 0x10) = z;
    *(float*)(b + 0x14) = z;
    *(float*)(b + 0x2c) = z;
    *(float*)(b + 0x28) = z;
    *(float*)(b + 0x24) = z;
    *(float*)(b + 0x20) = z;
    return this;
}
