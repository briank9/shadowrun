// STATUS: 85.7% reloads this->p into ecx before the n+1 add (original reloads into eax after the push); jle/call rows are relocation-only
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
  size_t n = wcsnlen(p, 0x7fffffff);
  _wcsupr_s(p, n + 1);
}
