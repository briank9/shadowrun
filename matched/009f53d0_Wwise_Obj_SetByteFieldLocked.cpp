// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009f53d0
// STATUS: MATCH
// DOES: [Audio] Stores a mark for one band of the equalizer, under the lock.
// NAME: Wwise::EQParams_SetBandDirty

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
    void SetByte(int idx, unsigned char v) {
        Lock();
        arr[idx] = v;
        Unlock();
    }
};

void (Obj::*g_keep)(int, unsigned char) = &Obj::SetByte;
