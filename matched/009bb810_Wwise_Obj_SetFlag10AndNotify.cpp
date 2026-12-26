// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bb810
// STATUS: MATCH
// DOES: [Audio] Tells the sound object once that this playing instance no longer counts.
// NAME: Wwise::PBI_DecrementPlayCount

struct Target {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25();
    virtual void Notify(int a, int b, int c);
};

struct Obj {
    unsigned char pad0[0x60];
    Target* target;
    unsigned char pad64[0x1c];
    int f80;
    unsigned char pad84[0x29];
    unsigned char flags;
    void SetFlagAndNotify() {
        if (!(flags & 0x10)) {
            flags |= 0x10;
            target->Notify(f80, 1, 0);
        }
    }
};

void (Obj::*g_keep)() = &Obj::SetFlagAndNotify;
