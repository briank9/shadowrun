// STATUS: MATCH
// DOES: [Network] Asks LIVE to check a text for bad words, with the language en-US; returns whether the text was refused, and false when the check is off.
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
#pragma pack(push, 1)
struct Input { unsigned short length; const wchar_t* text; };
struct Result { unsigned short size; int* data; };
#pragma pack(pop)
int __stdcall Ordinal_5303(int, const char*, int, Input*, unsigned, Result*, int);
struct WStr { const wchar_t* p; const wchar_t* c_str() const { return p; } operator const wchar_t*() const { return p; } unsigned size() const { return wcsnlen(p, 0x7fffffff); } };
struct Locale { char pad[0x38]; Result* output; unsigned capacity; char pad2[0x2ec]; bool disabled; 
  bool Has() const { return *output->data != 0; }
  bool IsEnUs(const WStr& str); };
// FUNCTION: 006eec40
bool Locale::IsEnUs(const WStr& str) {
  if (disabled) return false;
  Input in;
  in.length = (unsigned short)wcsnlen(str.c_str(), 0x7fffffff);
  in.text = str.c_str();
  Ordinal_5303(0, "EN_us", 1, &in, capacity, output, 0);
  bool r = false;
  if (*output->data) r = true;
  return r;
}
