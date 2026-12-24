// STATUS: MATCH
// DOES: [Loading] Reads the 16 heights of an AI map block from a line of text.
// NAME: gaia::AIMap::Block::ReadHeightsText
// Parse_Ints14FromString: swscanf_s 16 ints from the next text line, store each as a byte.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

struct TextLines {
  int pad_0[2];
  wchar_t** lines;
};

struct ByteBlock {
  unsigned char b[16];
  bool Parse(TextLines* text, int* line);
};

// FUNCTION: 005d8c20
bool ByteBlock::Parse(TextLines* text, int* line) {
  int i = (*line)++;
  int v[16];
  const wchar_t* s = text->lines[i];
  int n = swscanf_s(s, L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
                    &v[0], &v[1], &v[2], &v[3], &v[4], &v[5], &v[6], &v[7],
                    &v[8], &v[9], &v[10], &v[11], &v[12], &v[13], &v[14], &v[15]);
  for (int k = 0; k < 16; k++)
    b[k] = (unsigned char)v[k];
  return n == 16;
}
