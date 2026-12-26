// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Reads part of a text as a hexadecimal number; 0 when there is another character in it.
// NAME: XuiParseHex
// FUNCTION: 00ba1495
int __stdcall Parse_HexStringToInt(const wchar_t* text, int first, int last, unsigned* out) {
  unsigned result = 0;
  unsigned scale = 1;
  for (int i = last; i >= first; --i) {
    unsigned c = text[i];
    if (c >= '0' && c <= '9')
      c = c - '0';
    else if (c >= 'A' && c <= 'F')
      c = c - 'A' + 10;
    else if (c >= 'a' && c <= 'f')
      c = c - 'a' + 10;
    else
      return 0;
    result += c * scale;
    scale <<= 4;
  }
  *out = result;
  return 1;
}
