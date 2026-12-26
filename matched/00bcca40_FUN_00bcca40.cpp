// STATUS: MATCH (automatch: twin of 00bcb7a0)
// DOES: [Animation] If the value at +0x04 of the object is zero, returns -1; otherwise calls virtual function 0D of the object at +0x04 and returns its result.
struct IObj {
    virtual long __stdcall v0(); virtual long __stdcall v1(); virtual long __stdcall v2(); virtual long __stdcall v3();
    virtual long __stdcall v4(); virtual long __stdcall v5(); virtual long __stdcall v6(); virtual long __stdcall v7();
    virtual long __stdcall v8(); virtual long __stdcall v9(); virtual long __stdcall v10(); virtual long __stdcall v11();
    virtual long __stdcall v12(); virtual int __stdcall Query();
};

struct QueryHolder {
    char pad_0[4];
    IObj* obj;  // +0x4
    int FUN_00bcca40();
};

// FUNCTION: 00bcca40
int QueryHolder::FUN_00bcca40() {
    if (obj == 0) return -1;
    return obj->Query();
}
