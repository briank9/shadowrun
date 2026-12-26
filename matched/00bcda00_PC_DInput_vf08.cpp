// STATUS: MATCH
// DOES: [Core] Returns whether the input device with the given number is active; 0 for a wrong number.
// NAME: PC_DInput_IsDeviceActive
struct DInputItem {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual unsigned int f8();
};

struct DInput {
    int pad[0xb];              // +0 .. +0x2b
    DInputItem** items;        // +0x2c
    int count;                 // +0x30
    unsigned char vf08(unsigned int idx);
};

// FUNCTION: 00bcda00
unsigned char DInput::vf08(unsigned int idx)
{
    if ((int)idx < 0 || (int)idx >= count)
        return 0;
    return items[idx]->f8();
}
