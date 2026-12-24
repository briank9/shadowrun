// STATUS: MATCH
// DOES: [Rendering] Returns how much memory a texture uses.
// NAME: Elemental::Texture::GetMemorySize
extern const double g_mipScale;
int Format_BitsPerPixel(int fmt);
namespace Elemental {
struct Texture {
    virtual void v00();
    char pad_4[0x58 - 4];
    int format;             // +0x58
    unsigned short w;       // +0x5c
    unsigned short h;       // +0x5e
    char pad_60[4];
    unsigned short mips;    // +0x64
    int vf13();
};

// FUNCTION: 00568f20
int Texture::vf13()
{
    int bpp = Format_BitsPerPixel(format);
    int size = (w * h * bpp) / 8;
    if (mips != 1)
        size = (int)((float)size * g_mipScale);
    return size;
}
}