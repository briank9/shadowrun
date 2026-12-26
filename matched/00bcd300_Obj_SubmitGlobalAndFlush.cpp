// STATUS: MATCH
// DOES: [Rendering] Creates an empty volume texture with the texture manager; virtual function 04 in the vtable of DXVolumeTexture.
// NAME: DXVolumeTexture_Create
struct VolumeTexture {
    virtual void __stdcall vf00();
    virtual void __stdcall vf01();
    virtual void __stdcall vf02();
    virtual void __stdcall vf03();
    virtual void __stdcall vf04();
    virtual void __stdcall vf05();
    virtual void __stdcall vf06();
    virtual void __stdcall vf07();
    virtual void __stdcall vf08();
    virtual void __stdcall vf09();
    virtual void __stdcall vf0a();
    virtual void __stdcall vf0b();
    virtual void __stdcall vf0c();
    virtual unsigned __stdcall GetLevelCount();
};

struct Device {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void vf2c();
    virtual void vf2d();
    virtual void vf2e();
    virtual void vf2f();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf3a();
    virtual int CreateVolumeTexture(unsigned width, unsigned height, unsigned depth,
                                    unsigned levels, unsigned usage, int format,
                                    int pool, VolumeTexture** result);
};

extern Device* g_device;
struct Texture {
    int pad;
    VolumeTexture* texture;
    void Obj_SubmitGlobalAndFlush(unsigned, unsigned, unsigned, unsigned, unsigned, int, int);
};

// FUNCTION: 00bcd300
void Texture::Obj_SubmitGlobalAndFlush(unsigned width, unsigned height, unsigned depth,
                                       unsigned levels, unsigned usage, int format, int pool) {
    g_device->CreateVolumeTexture(width, height, depth, levels, usage, format, pool, &texture);
    texture->GetLevelCount();
}
