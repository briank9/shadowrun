// STATUS: MATCH
// DOES: [Scripts] Returns which group a script text means by its first characters: !players 1, players 2, !ai 3, ai 4, else 0.
// Player_ClassifyCmdPrefix: classifies a wide command string: 0 blank, 1 "!players", 2 "players", 3 "!ai", 4 "ai".
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
struct WString {
  wchar_t* s;
  bool IsBlank() const;
};
static inline const wchar_t* C(const WString* w) { return w->s; }
// FUNCTION: 00585f00
int __stdcall Player_ClassifyCmdPrefix(WString* str) {
  if (str->IsBlank()) return 0;
  if (!wcsncmp(C(str), L"!players", 8)) return 1;
  if (!wcsncmp(C(str), L"players", 7)) return 2;
  if (!wcsncmp(C(str), L"!ai", 3)) return 3;
  return !wcsncmp(C(str), L"ai", 2) ? 4 : 0;
}
