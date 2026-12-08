// STATUS: 96.7% (remaining: register choice for the out pointer in the exit path)
struct Table {
  char pad_0[0x21];
  unsigned char count;                                 // +0x21
  void ContainsTwoCharKey(char* out, const char* key);
};

// FUNCTION: 00a94ca0
void Table::ContainsTwoCharKey(char* out, const char* key) {
  char* b = (char*)this;
  int i = count - 1;
  if (i >= 0) {
    do {
      if (b[i * 4] == key[0] && b[i * 4 + 1] == key[1]) {
        *out = 1;
        return;
      }
      i = i - 1;
    } while (i >= 0);
  }
  *out = 0;
}
