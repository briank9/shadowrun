// STATUS: MATCH
// DOES: [Rendering] Creates something on the graphics card: passes eight arguments on to virtual function 24 of the Direct3D device (CreateVolumeTexture).
// NAME: DirectX::Rasterizer::CreateTextureLevels
// FUNCTION: 00535890
struct Dev {
    virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02(); virtual void __stdcall v03();
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0A(); virtual void __stdcall v0B();
    virtual void __stdcall v0C(); virtual void __stdcall v0D(); virtual void __stdcall v0E(); virtual void __stdcall v0F();
    virtual void __stdcall v10(); virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16(); virtual void __stdcall v17();
    virtual int __stdcall vf18(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int zero);
};
struct Rasterizer {
    int f0;
    Dev* dev;
    int vf3B(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};
int Rasterizer::vf3B(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8) {
    return dev->vf18(a1, a2, a3, a4, a5, a6, a7, a8, 0);
}
