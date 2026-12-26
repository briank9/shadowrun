// STATUS: MATCH
// DOES: [Rendering] Returns how many bits a pixel takes in a Direct3D picture format.
// NAME: D3DFormat_GetBitsPerPixel
// FUNCTION: 00bcc880
int Texture_FourCCToBlockSize(unsigned format) {
    switch (format) {
    case 0x74:
        return 128;
    case 0x71: case 0x73:
        return 64;
    case 0x15: case 0x16: case 0x1f: case 0x20: case 0x22:
    case 0x23: case 0x3e: case 0x3f: case 0x40: case 0x47:
    case 0x4b: case 0x4d: case 0x4f: case 0x66: case 0x72:
        return 32;
    case 0x14:
        return 24;
    case 0x17: case 0x18: case 0x19: case 0x1a: case 0x1b:
    case 0x1d: case 0x1e: case 0x28: case 0x33: case 0x3c:
    case 0x3d: case 0x46: case 0x49: case 0x50: case 0x65:
        return 16;
    case 0x31545844: // DXT1
        return 4;
    case 0x1c: case 0x29: case 0x32: case 0x34:
    case 0x32495441: // ATI2
    case 0x32545844: case 0x33545844: // DXT2, DXT3
    case 0x34545844: case 0x35545844: // DXT4, DXT5
        return 8;
    default:
        return -1;
    }
}
