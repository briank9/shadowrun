// STATUS: MATCH
// DOES: [Rendering] Returns how much room a shader parameter needs in the store of a frame, from its kind and number of entries.
// NAME: ShaderParameter_GetSize
extern int ReportError(const wchar_t*);
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

// FUNCTION: 0057f540
unsigned short ConstType_ComputeSize(unsigned short type, unsigned short count) {
  switch (type) {
  case 4: case 5: case 6: case 7:
    return count;
  case 2: case 3: case 14:
    return count * 4;
  case 0: case 1:
    return count * 3;
  case 8: case 9: case 10: case 11: case 12: case 13:
    return (count + 3) / 4;
  case 15:
    return (count + 8) / 8;
  case 16:
    return (count + 15) / 16;
  default:
    if (ReportError(L"Bad constant type"))
      __debugbreak();
    return 0;
  }
}
