// FUNCTION: 0x00416d70
// NAME: CSettings_Control_Xbox_Thumbsticks::Ctor
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct Sub {
    Sub();
};
struct CSettings_Control_Xbox_Thumbsticks {
    void* vtbl;
    void* p04; void* p08; void* p0c; void* p10;
    void* p14; void* p18; void* p1c; void* p20;
    unsigned char f24;
    unsigned char f25;
    unsigned char pad26[2];
    int f28;
    int f2c;
    int f30;
    unsigned char f34;
    unsigned char pad35[3];
    int f38;
    char pad3c[0x10];
    int f4c;
    unsigned char f50;
    unsigned char pad51[3];
    int f54;
    Sub f58;
    CSettings_Control_Xbox_Thumbsticks();
};
CSettings_Control_Xbox_Thumbsticks::CSettings_Control_Xbox_Thumbsticks()
    : p04(0), p08(0), p0c(0), p10(0),
      p14(0), p18(0), p1c(0), p20(0),
      f2c(4), f30(4), f38(0),
      f24(1), f34(0), f25(0),
      f4c(0), f50(0), f54(0) {
    vtbl = (void*)0x00f0cdac;
}
