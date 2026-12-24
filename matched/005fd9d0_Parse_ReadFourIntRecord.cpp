// STATUS: MATCH
// DOES: [Loading] Reads a block of 4x4 cells of the AI map from text.
// NAME: gaia::AIMap::Block::ReadText
// Parse_ReadFourIntRecord: reads "%d %d %d %d" from the current line into four shorts, then parses the two
// sub-blocks at +0x8 and +0x28.
// FILLER: the four shorts are volatile only to fix the order of the stores; it adds no code.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

struct TextLines {
  int pad_0[2];
  wchar_t** lines;
};
struct Block08 { char pad[0x20]; char Parse(TextLines* text, int* line); };
struct Block28 { char Parse(TextLines* text, int* line); };

struct Record {
  volatile short a, b, c, d;
  Block08 blk08;
  Block28 blk28;
  bool Parse(TextLines* text, int* line);
};

// FUNCTION: 005fd9d0
bool Record::Parse(TextLines* text, int* line) {
  int i = (*line)++;
  int va, vb, vc, vd;
  swscanf_s(text->lines[i], L"%d %d %d %d", &va, &vb, &vc, &vd);
  a = (short)va;
  b = (short)vb;
  c = (short)vc;
  d = (short)vd;
  if (blk08.Parse(text, line) == 0) return false;
  if (blk28.Parse(text, line)) return true;
  return false;
}
