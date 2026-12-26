// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b81e0
// STATUS: MATCH
// DOES: [Audio] Takes a value out of the list at offset 0x90 and tells the object about the change.
// NAME: Wwise::Node_RemoveListValue

struct Vec {
    int Remove(int v);
};

struct Obj {
    unsigned char pad[0x90];
    Vec vec;
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void OnChanged();
    int RemoveAndNotify(int v) {
        int r = vec.Remove(v);
        if (r == 1) {
            OnChanged();
        }
        return r;
    }
};

int (Obj::*g_keep)(int) = &Obj::RemoveAndNotify;
