// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the value behind the argument at +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b98e97
// Word_Set: copies one dword from *o, returns this.
struct Word4 {
  int v;
  Word4& Set(const Word4& o);
};

// FUNCTION: 00b98e97
Word4& Word4::Set(const Word4& o) {
  v = o.v;
  return *this;
}
