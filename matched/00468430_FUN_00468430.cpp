// STATUS: MATCH (automatch: twin of 00467b30)
// DOES: [Text] Reads two values from a wide text with a fixed pattern and returns whether both were found.
// FUNCTION: 00468430
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);
extern "C" const wchar_t g_wfmt_two[];
struct Rec { int a; int b; };
bool Parse_Two(const wchar_t** src, Rec* r) {
  const wchar_t* s = *src;
  return swscanf_s(s, g_wfmt_two, &r->a, &r->b) == 2;
}
