// STATUS: MATCH
// DOES: [Rendering] Returns whether the value at offset 0x30 is not zero; if so, clears the global value at 0x1279ac8 too.
extern int g_1279ac8;

struct Check {
  char pad_0[0x30];
  int count_30;
  bool ConsumePendingFlag(int a);
};

// FUNCTION: 005518d0
bool Check::ConsumePendingFlag(int a) {
  if (count_30 == 0)
    return false;
  g_1279ac8 = 0;
  return true;
}
