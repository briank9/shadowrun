// STATUS: 82.8% partial; see log
// FUNCTION: 00a4dfc0
void CopyStr_a4dfc0(char* dst, char* src) {
  long off = dst - src;
  char* p = src;
  char c;
  do {
    c = *p;
    *(p + off) = c;
    ++p;
  } while (c != 0);
}
