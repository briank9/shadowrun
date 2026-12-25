// STATUS: MATCH
// DOES: [AI] Reads a cell of the AI map from a line of a text file (23 floats); always returns true.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

struct TextLines {
  int pad_0[2];
  wchar_t** lines;
};

struct FloatBlock {
  float f[23];
  bool Parse(TextLines* text, int* line);
};

// FUNCTION: 0058b2b0
bool FloatBlock::Parse(TextLines* text, int* line) {
  int i = (*line)++;
  swscanf_s(text->lines[i],
            L"%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f \t\t\t\t\t\t\t\t\t%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f %f",
            &f[0], &f[1], &f[2], &f[3], &f[4], &f[5], &f[6], &f[7], &f[8], &f[9],
            &f[14], &f[15], &f[16], &f[17], &f[18], &f[19], &f[20], &f[21], &f[22],
            &f[10], &f[11], &f[12], &f[13]);
  return true;
}
