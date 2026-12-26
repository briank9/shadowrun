// STATUS: MATCH twin of 00ba1673
// FLAGS: /O1 /Gy
// DOES: [Files] Creates the object that opens program resources and registers it.
// NAME: XuiResourceTransport_Register
void* __stdcall Alloc(unsigned);
struct Obj {
    virtual int __stdcall AddRef();
    virtual int __stdcall Release();
    int refs;
    Obj() : refs(1) {}
    static void* operator new(unsigned size) { return Alloc(size); }
};
int __stdcall Register(Obj*, int);

// FUNCTION: 00ba1a3e
int Obj_CreateProbeAndRelease()
{
    Obj* obj = new Obj;
    if (!obj)
        return 0x8007000e;
    int result = Register(obj, 0);
    obj->Release();
    if (result < 0)
        return result;
    return 0;
}
