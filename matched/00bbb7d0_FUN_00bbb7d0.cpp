// STATUS: MATCH
// DOES: [Core] Reports "NOT IMPLEMENTED" to the error check, which is empty in this build, and returns the object.
// NAME: Stub_NotImplemented_00bbb7d0
// if (Stub(msg) != 0) __debugbreak(); return this;
// FUNCTION: 00bbb7d0
int Stub_ReturnZero_004811e0(const wchar_t* msg);
struct Foo_bbb7d0 {
  Foo_bbb7d0* Fn(int a, int b);
};
Foo_bbb7d0* Foo_bbb7d0::Fn(int a, int b) {
  if (Stub_ReturnZero_004811e0(L"NOT IMPLEMENTED") != 0) {
    __debugbreak();
  }
  return this;
}
