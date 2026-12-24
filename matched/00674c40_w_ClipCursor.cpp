// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Input] Enlarges the area in which the mouse may move to a new screen size.
// NAME: PC::DInput::GrowClipArea
__declspec(dllimport) int __stdcall ClipCursor(const void* rect);

struct Cursor {
  char pad_0[0x80];
  int rect_left;                       // +0x80
  int rect_top;                        // +0x84
  int field_88;                        // +0x88
  int field_8c;                        // +0x8c
  void w_ClipCursor(int x, int y);
};

// FUNCTION: 00674c40
void Cursor::w_ClipCursor(int x, int y) {
  int v = field_88;
  if (x > field_88) {
    v = x;
  }
  field_88 = v;
  v = field_8c;
  if (y > field_8c) {
    v = y;
  }
  field_8c = v;
  ClipCursor(&rect_left);
}
