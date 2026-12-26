// STATUS: MATCH
// DOES: [Physics] Takes one lock off the world and, after the last one, carries out all kept orders.
// NAME: hkWorld_unlockAndAttemptToExecutePendingOperations_00aab780
struct Child78 { void Dispose(); };

struct Ref80 {
  char pad_0[0x78];
  Child78* child_78;
  int pad_7c;
  int cnt_80;
  char pad_84[4];
  unsigned char flag_88;
  void Release();
};

// FUNCTION: 00aab780
void Ref80::Release() {
  if (--cnt_80 == 0) {
    if (pad_7c != 0 && flag_88 == 0) {
      pad_7c = 0;
      child_78->Dispose();
    }
  }
}
