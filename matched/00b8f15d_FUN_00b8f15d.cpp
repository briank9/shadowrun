// STATUS: 18.8% IntArr::Remove(pos,cnt): memmove + size update; original shares one fail exit with xor eax (single-exit forms tried)
extern "C" void* memmove(void*, const void*, unsigned int);
struct IntArr {
  int* data;
  int size;
  bool Remove(int pos, int cnt);
};

// FUNCTION: 00b8f15d
bool IntArr::Remove(int pos, int cnt) {
  bool ok = false;
  if (pos >= 0) {
    int end = pos + cnt;
    if (end <= size) {
      memmove(data + pos, data + end, (size - pos - cnt) * 4);
      size -= cnt;
      ok = true;
    }
  }
  return ok;
}
