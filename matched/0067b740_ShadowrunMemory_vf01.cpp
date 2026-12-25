// STATUS: MATCH (hkBool top-test loop, UNROTATED TOP-TEST LOOPS lesson)
// DOES: [Debug] Fills the 128 numbers from offset 8 on with test values and sets the flag at offset 4; virtual function 1 of ShadowrunMemory.
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct ShadowrunMemory {
  char pad_0[4];
  unsigned char f4;
  char pad_5[3];
  unsigned f8[0x80];
  void vf01();
};

// FUNCTION: 0067b740
void ShadowrunMemory::vf01() {
  unsigned i = 0;
  unsigned* p = f8;
  hkBool done = false;
  do {
    if (done) break;
    if (!(i < 0x80)) { done = true; continue; }
    *p = (i & 0x1fff) | 0x20166000;
    i++;
    p++;
  } while (true);
  f4 = 1;
}
