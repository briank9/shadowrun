// STATUS: MATCH
extern int Texture_FourCCToBlockSize(int fourcc);

namespace Elemental {
struct CubeTexture {
    char reserved[0x58];
    int fourcc;
    unsigned short width, height;
    int pad;
    unsigned short levels;
    int vf13();
};

// FUNCTION: 005691a0
int CubeTexture::vf13() {
    int bits = Texture_FourCCToBlockSize(fourcc);
    int bytes = height * width * bits * 6 / 8;
    if (levels != 1)
        bytes = int(float(bytes) * 1.333333f);
    return bytes;
}
}
