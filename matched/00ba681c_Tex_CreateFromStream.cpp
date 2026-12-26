// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Creates a brush with a round colour gradient; the way depends on whether the graphics card knows pixel shaders 2.0.
// NAME: XuiCreateRadialGradientBrush
struct Caps { char pad[0xcc]; unsigned version; };
struct Device {
    struct Methods {
        void *pad[0x6c / 4];
        Caps *(__stdcall *GetCaps)(Device *);
    } *methods;
};
extern Device *device;
extern void *__stdcall Allocate(unsigned);
struct Texture {
    virtual ~Texture();
    char pad[0x58 - 4];
    Texture();
    static void *operator new(unsigned size) { return Allocate(size); }
    int Init(Device *, void *, unsigned);
    int InitLegacy(Device *, void *, unsigned);
};

// FUNCTION: 00ba681c
int __stdcall CreateTexture(void *src, unsigned size, Texture **out) {
    *out = 0;
    Texture *tex = new Texture;
    if (!tex) return 0x8007000e;
    int result;
    if (device->methods->GetCaps(device)->version >= 0xffff0200)
        result = tex->Init(device, src, size);
    else result = tex->InitLegacy(device, src, size);
    if (result < 0) {
        delete tex;
        return result;
    }
    *out = tex;
    return 0;
}
