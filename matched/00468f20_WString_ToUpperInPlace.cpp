// STATUS: MATCH
// DOES: [Text] Changes a shared wide text to capital letters; copies it first when others use it.
struct WString {
  wchar_t* p;
  void Assign(const wchar_t* s);
  void ToUpperInPlace();
};
extern "C" __declspec(dllimport) size_t __cdecl wcsnlen(const wchar_t* s, size_t maxlen);
extern "C" __declspec(dllimport) int __cdecl _wcsupr_s(wchar_t* s, size_t n);

// FUNCTION: 00468f20
void WString::ToUpperInPlace() {
  if (*(int*)((char*)p - 4) > 1)
    Assign(p);
  wchar_t* q = p;
  size_t n = wcsnlen(q, 0x7fffffff);
  _wcsupr_s(p, n + 1);
}
