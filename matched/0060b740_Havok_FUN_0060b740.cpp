// STATUS: 81.2% Havok_FUN_0060b740: out pointer loaded into ecx; original keeps it in eax and the flag in cl (bool*, unsigned char, ternary variants all 81.2)
struct S {
  char pad_0[0x60];
  int f_60;
  void Havok_FUN_0060b740(bool* out);
};

// FUNCTION: 0060b740
void S::Havok_FUN_0060b740(bool* out) {
  *out = f_60 != 0;
}
