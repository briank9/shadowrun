// STATUS: 96.6% loop exit path: original keeps the out pointer in eax (ours loads it into ecx)
struct CustomAabbPhantom {
  char pad_0[0x90];
  int* items;
  int count;
  void vf07(char* out, int key);
};

// FUNCTION: 00ac0b10
void CustomAabbPhantom::vf07(char* out, int key) {
  int n = count;
  int i = 0;
  if (0 < n) {
    int* p = items;
    do {
      if (*p == key) {
        *out = 1;
        return;
      }
      i = i + 1;
      p = p + 1;
    } while (i < n);
  }
  *out = 0;
}
