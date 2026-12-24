// STATUS: MATCH
// DOES: [Rendering] Loads a texture from a picture file.
// NAME: DirectX::Rasterizer::LoadTextureFromFile
struct Device;
struct ImageInfo;
struct Texture;
extern "C" long __stdcall D3DXCreateTextureFromFileExA(
    Device*, const char*, unsigned, unsigned, unsigned, unsigned, int, int,
    unsigned, unsigned, unsigned, ImageInfo*, void*, Texture**);

namespace DirectX {
struct Rasterizer {
    int pad_0;
    Device* device;
    long vf06(const char*, unsigned, unsigned, unsigned, unsigned, int, int,
              unsigned, unsigned, unsigned, ImageInfo*, Texture**);
};

// FUNCTION: 00535980
long Rasterizer::vf06(const char* path, unsigned width, unsigned height,
                      unsigned levels, unsigned usage, int format, int pool,
                      unsigned filter, unsigned mipFilter, unsigned colorKey,
                      ImageInfo* info, Texture** out)
{
    return D3DXCreateTextureFromFileExA(device, path, width, height, levels, usage,
                                       format, pool, filter, mipFilter, colorKey, info, 0, out);
}
}
