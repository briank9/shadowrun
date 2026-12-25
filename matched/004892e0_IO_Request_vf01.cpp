// STATUS: MATCH
// DOES: [Files] Marks a file request as removed and destroys it; does nothing the second time.
struct Request {
  virtual void vf00(int);
  virtual void vf01();
  char pad_4[0x14];
  int field_18;
};

// FUNCTION: 004892e0
void Request::vf01() {
  if (field_18 != -0x8000) {
    field_18 = -0x8000;
    vf00(1);
  }
}
