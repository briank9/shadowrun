// STATUS: 0% first attempt
// DOES: [Network] Writes a 64-bit value into a message: first one bit that says whether it is the "not set" value, then, if not, the value.
// NAME: Bitstream_WriteOptionalKey_0066b740
struct I64 { unsigned lo; unsigned hi; };
struct Q {
  void __thiscall Test(bool* ok);
  void __thiscall Fix(const I64* p);
  // FUNCTION: 0066b740
  void __thiscall Run(const I64* p);
};
void Q::Run(const I64* p) {
  bool ok = (p->lo == 0 && p->hi == 0x80000000);
  Test(&ok);
  if (!ok) Fix(p);
}
