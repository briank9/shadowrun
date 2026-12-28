// STATUS: MATCH
// DOES: [Rendering] Lets go of the Direct3D object at offset 0x1c.
// NAME: DirectX::Rasterizer::ReleaseSharedObject
// FUNCTION: 00536bc0
struct IUnknown {
    virtual int __stdcall QueryInterface();
    virtual unsigned int __stdcall AddRef();
    virtual unsigned int __stdcall Release();
};
struct Rasterizer {
    unsigned char pad[0x1c];
    IUnknown* obj;
    int vf4D();
};
int Rasterizer::vf4D() {
    if (obj) {
        obj->Release();
    }
    obj = 0;
    return 0;
}
