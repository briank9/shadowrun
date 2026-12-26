// STATUS: MATCH
// DOES: [Rendering] Works out the size in memory of a texture level from its row length; packed formats store four rows as one.
// NAME: Texture_GetLevelDataSize
struct Texture {
  int format;
  char pad_4[0x1c - 4];
  unsigned height;
};

// FUNCTION: 00bcca60
unsigned Tex_ComputeDxtBlockSize(const Texture& texture, const unsigned& pitch) {
  unsigned rows;
  switch (texture.format) {
  case 0x31545844: // DXT1
  case 0x32545844: // DXT2
  case 0x33545844: // DXT3
  case 0x34545844: // DXT4
  case 0x35545844: // DXT5
    rows = texture.height / 4;
    if (!rows) rows = 1;
    break;
  default:
    rows = texture.height;
    break;
  }
  return pitch * rows;
}
