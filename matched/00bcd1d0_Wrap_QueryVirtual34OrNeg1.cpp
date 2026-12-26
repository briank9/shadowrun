// STATUS: MATCH
// DOES: [Rendering] Returns the number of levels of the volume texture, or -1 without a texture.
// NAME: DXVolumeTexture_GetLevelCount
struct IObj {
    virtual long __stdcall v0(); virtual long __stdcall v1(); virtual long __stdcall v2(); virtual long __stdcall v3();
    virtual long __stdcall v4(); virtual long __stdcall v5(); virtual long __stdcall v6(); virtual long __stdcall v7();
    virtual long __stdcall v8(); virtual long __stdcall v9(); virtual long __stdcall v10(); virtual long __stdcall v11();
    virtual long __stdcall v12(); virtual int __stdcall Query();
};

struct QueryHolder {
    char pad_0[4];
    IObj* obj;  // +0x4
    int Obj_QueryVirtual34OrNeg1();
};

// FUNCTION: 00bcd1d0
int QueryHolder::Obj_QueryVirtual34OrNeg1() {
    if (obj == 0) return -1;
    return obj->Query();
}
