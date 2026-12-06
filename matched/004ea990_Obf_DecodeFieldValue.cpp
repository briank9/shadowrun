// STATUS: 50.0% fastcall-style guess; our code loads the value into edx, the original uses ecx for it (tried member, free fastcall, plain expression forms)
// Obf_DecodeFieldValue: __fastcall-style (pointer in ecx); reads the dword and returns ((~v ^ v) & 0x55555555) ^ ~v.
// FUNCTION: 004ea990
unsigned __fastcall Obf_DecodeFieldValue(unsigned* p) {
  unsigned v = *p;
  return (((~v) ^ v) & 0x55555555) ^ (~v);
}
