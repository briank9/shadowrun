// STATUS: MATCH
// DOES: [Physics] Calls 00b3f760 with the argument and the address of +0x10 in the object; virtual function 0A of hkMotion and 8 more classes.
// NAME: Call_00b3f760
// hkMotion::vf0A: forward (out, &m_10) to the cdecl helper.
struct hkMotion {
  virtual void v0();
  int pad_4[3];
  int m_10;                                            // +0x10
  void get(void* out);
};
void Helper(void* out, const void* src);

// FUNCTION: 00aa3850
void hkMotion::get(void* out) { Helper(out, &m_10); }
