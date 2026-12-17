// STATUS: MATCH
// FLAGS: /O1 /Gy
// __stdcall strlen-style byte walk (inc/loop under /O1), returns length.
// FUNCTION: 00988c0c
int __stdcall Wwise_FUN_00988c0c(const char* s) {
  const char* p = s;
  char c;
  do {
    c = *p;
    ++p;
  } while (c != 0);
  return (int)(p - s) - 1;
}
