// STATUS: MATCH
// DOES: [Rendering] Loads a texture from a picture file that is already in memory.
// NAME: DirectX::Rasterizer::LoadTextureFromMemory
struct Image {
    virtual void f0();
    virtual void f1();
    virtual unsigned size();
    char pad[12];
    void* data;
    void* getData() const { return data; }
};
extern long __stdcall D3DXCreateTextureFromFileInMemoryEx(
    void*, const void*, unsigned, unsigned, unsigned, unsigned, unsigned,
    int, int, unsigned, unsigned, unsigned, void*, void*, void**);

namespace DirectX {
struct Rasterizer {
    int header;
    void* device;
    void vf07(Image*, unsigned, unsigned, unsigned, unsigned, int, int,
              unsigned, unsigned, unsigned, void*, void**);
};

// FUNCTION: 00535a60
void Rasterizer::vf07(Image* image, unsigned width, unsigned height, unsigned levels,
                      unsigned usage, int format, int pool, unsigned filter,
                      unsigned mipFilter, unsigned colorKey, void* info, void** out) {
    D3DXCreateTextureFromFileInMemoryEx(device, image->getData(), image->size(),
        width, height, levels, usage, format, pool, filter, mipFilter, colorKey,
        info, 0, out);
}
}
