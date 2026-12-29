// OLD VERSION, kept for reference, do not work on it: matched/00456a60_FUN_00456a60.cpp matches 100%.
// STATUS: 47.1% - bool member: Test() gate then Target::Do(...) == -1; the original returns through a shared sete tail with eax as the flag; ours uses setne/cmp directly (64 bytes)
// DOES: [Menus] Returns whether the text of the filter occurs in the name of an entry; false when the filter is empty or blank.
// FUNCTION: 00456a60
struct Sub34 { bool Test(); };
struct Target { int Do(Sub34* s, int z); };
struct Owner {
  char p0[0x34];
  Sub34 s;
  bool Fn(void* arg);
};
bool Owner::Fn(void* arg) {
  bool r = true;
  if (!s.Test()) {
    int q = ((Target*)((char*)arg + 0xc))->Do(&s, 0);
    if (q == -1) r = false;
    else r = true;
  } else {
    r = true;
  }
  return !r;
}
