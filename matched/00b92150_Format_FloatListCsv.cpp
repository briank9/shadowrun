// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Writes the points of a figure as text: their number and then six numbers and a mark for each.
// NAME: XuiFigurePoints_ToText

struct WStrBuf {
  int a;
  int b;
  int c;
  WStrBuf() : a(0), b(0), c(0) {}
  void __thiscall Clear();
};
void __cdecl Wrap_WStringAppendByte(WStrBuf* buf, const wchar_t* fmt, ...);
int __stdcall WStr_AssignAlloc(int* out, int s);

struct Rec {
  float f[6];
  int n;
};
struct RecList {
  Rec* data;
  int count;
};

extern const wchar_t g_fmtCount[];

// FUNCTION: 00b92150
int __stdcall Format_FloatListCsv(RecList* list, int* out, int unused)
{
  WStrBuf buf;
  Wrap_WStringAppendByte(&buf, g_fmtCount, list->count);
  for (int i = 0; i < list->count; i++) {
    Rec* r = &list->data[i];
    Wrap_WStringAppendByte(&buf, L"%f,%f,%f,%f,%f,%f,%d,", (double)r->f[0], (double)r->f[1],
                           (double)r->f[2], (double)r->f[3], (double)r->f[4], (double)r->f[5], r->n);
  }
  *out = 0;
  int hr = WStr_AssignAlloc(out, buf.a);
  buf.Clear();
  return hr;
}
