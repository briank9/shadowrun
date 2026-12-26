// STATUS: MATCH
// DOES: [Physics] Constructor of the part of a car that finds the ground below the wheels with rays.
// NAME: hkVehicleRaycastWheelCollide_ctor
// FUNCTION: 00b68720
extern char vt_b68720_a;
extern char vt_b68720_b;
extern char vt_b68720_c;
extern char vt_b68720_d;
struct Obj {
    Obj* Init();
};
Obj* Obj::Init()
{
    char* p = (char*)this;
    *(void**)(p + 0x0) = &vt_b68720_a;
    *(volatile unsigned short*)(p + 0x6) = 1;
    *(volatile unsigned short*)(p + 0x1a) = 1;
    *(void**)(p + 0x1c) = &vt_b68720_b;
    *(void* volatile*)(p + 0x14) = &vt_b68720_c;
    *(void**)(p + 0x1c) = &vt_b68720_d;
    *(int*)(p + 0x20) = 0;
    *(volatile int*)(p + 0xc) = 0;
    *(volatile unsigned char*)(p + 0x8) = 0;
    *(volatile int*)(p + 0x10) = 0;
    return this;
}
