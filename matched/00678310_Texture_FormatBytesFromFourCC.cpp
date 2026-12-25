// STATUS: MATCH
// DOES: [Rendering] Returns how many bytes a block of a texture format takes; returns -1 for unknown formats.
// FUNCTION: 00678310
int __stdcall Texture_FormatBytesFromFourCC(unsigned int fmt) {
  switch (fmt) {
  case 116:
    return 0x80;
  case 36: case 110: case 113: case 115:
    return 0x40;
  case 21: case 22: case 31: case 32: case 33: case 34: case 35: case 62: case 63: case 64:
  case 67: case 71: case 75: case 77: case 79: case 82: case 83: case 112: case 114:
    return 0x20;
  case 20:
    return 0x18;
  case 0x31545844:
    return 4;
  case 27: case 28: case 41: case 50: case 52:
  case 0x32545844: case 0x33545844: case 0x34545844: case 0x35545844: case 0x32495441:
    return 8;
  case 23: case 24: case 25: case 26: case 29: case 30: case 40: case 51: case 60: case 61:
  case 70: case 73: case 80: case 81: case 111: case 117: case 0x42475247: case 0x47424752:
    return 0x10;
  }
  return -1;
}
