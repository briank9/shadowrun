// STATUS: MATCH
// DOES: [Loading] Reads an AI map node from text.
// NAME: gaia::AIMap::Node::ReadText
// Parses text lines (swscanf_s int formats) into a table: header line, per-row 4-int lines, then N sub entries.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* s, const wchar_t* fmt, ...);
extern int g_dataVersion;                           // 0x10f3764

struct Lines {
  int pad_0[2];
  wchar_t** data;                                   // +0x8
};

struct EightInts {
  int v[6];
  bool Parse(Lines* lines, int* idx);               // 0x5ec860
};

struct IntLinesTable {
  int a;                                            // +0x0
  int b;                                            // +0x4
  EightInts items[10];                              // +0x8
  int t0[3];                                        // +0xf8
  int t1[6];                                        // +0x104
  int t2[10];                                       // +0x11c
  int t3[6];                                        // +0x144
  int c;                                            // +0x15c
  bool Parse(Lines* lines, int* idx);
};

// FUNCTION: 005eca80
bool IntLinesTable::Parse(Lines* lines, int* idx) {
  int count;
  if (g_dataVersion >= 0x1d4de) {
    int i = (*idx)++;
    swscanf_s(lines->data[i], L"%d %d %d %d", &a, &b, &count, &c);
  } else if (g_dataVersion == 0x1d4dd) {
    int i = (*idx)++;
    swscanf_s(lines->data[i], L"%d %d %d %d", &a, &b, &count, &c);
  } else {
    int i = (*idx)++;
    swscanf_s(lines->data[i], L"%d %d %d", &a, &b, &count);
  }
  for (int j = 0; j < count; j++) {
    int v0, v1, v2, v3;
    int i = (*idx)++;
    swscanf_s(lines->data[i], L"%d %d %d %d", &v0, &v1, &v2, &v3);
    if (j < 3) t0[j] = v0;
    if (j < 6) t1[j] = v1;
    if (j < 10) t2[j] = v2;
    if (j < 6) t3[j] = v3;
  }
  int n = 10;
  int i = (*idx)++;
  swscanf_s(lines->data[i], L"%d", &n);
  for (int k = 0; k < n; k++) {
    if (!items[k].Parse(lines, idx)) return false;
  }
  return true;
}
