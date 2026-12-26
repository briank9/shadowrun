// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Deletes the characters between two positions of an edit buffer.
// NAME: XuiTextBuffer_DeleteRange
void* __cdecl memmove(void* d, const void* s, unsigned n);
struct WStr {
  wchar_t* buf;
  int pad4;
  int f8;
  int padc;
  int f10;
  int pad14[2];
  int len;
  void ShiftTailLeft(int dst, int src);
};
// FUNCTION: 00b9b9cf
void WStr::ShiftTailLeft(int dst, int src)
{
  f8 = 1;
  f10 = 1;
  memmove(buf + dst, buf + src, (len - src) * 2);
  len += dst - src;
  buf[len] = 0;
}