// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the element below a menu element that an animated part belongs to and fills the part from the loaded file.
// NAME: XuiTimeline_LoadNamedTrack
unsigned __stdcall Xui_FindNamedEntryChecked(unsigned a, unsigned b, int* out);
unsigned __stdcall Serial_ReadArrayItems(int h, int* s, unsigned a, unsigned b, unsigned c);

// FUNCTION: 00b8409a
unsigned __stdcall Serial_ReadArrayItemsChecked(unsigned p1, int* p2, unsigned p3, unsigned p4, unsigned p5) {
  int h = 0;
  unsigned r;
  Xui_FindNamedEntryChecked(p1, p2[1], &h);
  if (h == 0) {
    r = 0x80004005;
  } else {
    r = Serial_ReadArrayItems(h, p2, p3, p4, p5);
  }
  return r;
}
