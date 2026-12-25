// STATUS: MATCH
// DOES: [Network] Writes the 64-bit number at offset 0x48 into a message, with one bit in front that tells whether it is unset.
struct I64 { unsigned lo; unsigned hi; };
struct Q {
  void __thiscall Test(bool* ok);
  void __thiscall Fix(const I64* p);
  // FUNCTION: 00646430
  void __thiscall Run(const char* base);
};
void Q::Run(const char* base) {
  const I64* p = (const I64*)(base + 0x48);
  bool ok = (p->lo == 0 && p->hi == 0x80000000);
  Test(&ok);
  if (!ok) Fix(p);
}
