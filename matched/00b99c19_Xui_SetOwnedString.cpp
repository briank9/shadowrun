// STATUS: MATCH
// DOES: [UI] Stores the text of a table entry and takes it over; an empty text is freed and stored as none.
// NAME: XuiStringTableEntry_SetText
void __stdcall SafeFree_Object(short* p);
struct Xui {
  char pad_0[4];
  short* str;
  void SetOwnedString(short* p);
};
// FUNCTION: 00b99c19
void Xui::SetOwnedString(short* p) {
  if (p != 0 && *p == 0) {
    SafeFree_Object(p);
    p = 0;
  }
  str = p;
}
