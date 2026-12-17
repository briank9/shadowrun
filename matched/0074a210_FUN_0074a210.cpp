// STATUS: 32.1% original keeps the byte base in ecx and the loop index in edx (count in edi); ours swaps them and is 1 byte short. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Tab74 {
  int pad0;
  int cnt[1];
  int Count(int i);
};

// FUNCTION: 0074a210
int Tab74::Count(int i) {
  int n = cnt[i];
  int r = 0;
  char* p = (char*)this + 0x34f8c + i * 16;
  if (n > 0) {
    int j = 0;
    do {
      if (p[j] != 0) r++;
      ++j;
    } while (j < n);
  }
  return r;
}
