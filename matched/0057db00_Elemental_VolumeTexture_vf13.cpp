// STATUS: MATCH
// NAME: Elemental::VolumeTexture::GetMemorySize
// DOES: [Rendering] Returns the memory that a volume texture needs, and a seventh more when it has smaller versions.
extern int Texture_FourCCToBlockSize(int fourcc);

namespace Elemental {
struct VolumeTexture {
    char reserved[0x58];
    int fourcc;
    unsigned short width, height, depth;
    unsigned short pad;
    unsigned short levels;
    int vf13();
};

// FUNCTION: 0057db00
int VolumeTexture::vf13() {
    int bits = Texture_FourCCToBlockSize(fourcc);
    int bytes = depth * height * width * bits / 8;
    if (levels != 1)
        bytes = int(float(bytes) * 1.142853021621704);
    return bytes;
}
}
