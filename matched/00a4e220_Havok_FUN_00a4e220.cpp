// STATUS: MATCH (return bool* out with for loop over s[i] != 0 matches prologue and loop layout)
struct HStr {
  const char* data;
  // FUNCTION: 00a4e220
  bool* __thiscall PrefixMatch(bool* out, const char* s);
};

bool* HStr::PrefixMatch(bool* out, const char* s) {
  for (int i = 0; s[i] != 0; i++) {
    if (i >= *(int*)(data - 0xc) || data[i] != s[i]) {
      *out = false;
      return out;
    }
  }
  *out = true;
  return out;
}
