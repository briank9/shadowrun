// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009f53b0
// STATUS: MATCH

struct Obj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad[0x58];
    unsigned char arr[16];
    unsigned char ReadByte(int idx) {
        Lock();
        unsigned char v = arr[idx];
        Unlock();
        return v;
    }
};

unsigned char (Obj::*g_keep)(int) = &Obj::ReadByte;
