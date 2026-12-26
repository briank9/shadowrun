// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns the float at +0x20 of the object; calls the virtual functions 05 (lock) and 06 (unlock) around the reading.
// NAME: Wwise_LockedGet_20_00a10bf0
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    char pad[0x1c];
    float f_20;
    float Wwise_FUN_00a10bf0();
};
// FUNCTION: 00a10bf0
float S::Wwise_FUN_00a10bf0() { Lock(); float v = f_20; Unlock(); return v; }
