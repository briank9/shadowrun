// STATUS: MATCH
// DOES: [Core] Writes a 2D vector as text, separated by a blank.
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t*, unsigned, const wchar_t*, ...);

struct WString {
  wchar_t* data;
  void Reserve(unsigned size);
};
struct Vec2 { float x, y; };

// FUNCTION: 00467ae0
bool Format_Vec2ToString(WString& out, const Vec2& v) {
  out.Reserve(256);
  swprintf_s(out.data, 256, L"%g %g", v.x, v.y);
  return true;
}
