// STATUS: MATCH
struct InplaceArr_00adeac0 {
  void* data;
  int size;
  int cap;
  char inl_0[1];
  // FUNCTION: 00adeac0
  InplaceArr_00adeac0();
};
InplaceArr_00adeac0::InplaceArr_00adeac0() {
  data = (char*)this + 0xc;
  size = 0;
  cap = 0x80000008;
}
