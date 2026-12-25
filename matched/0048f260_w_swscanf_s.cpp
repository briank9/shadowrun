// STATUS: MATCH
// NAME: Guid_Parse
// DOES: [Data] Reads a 16-byte id from a text and returns whether it was complete.
// FUNCTION: 0048f260
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);
extern "C" const wchar_t g_wfmt_hex_pair[];
struct Rec64 { long long a; long long b; };
bool w_swscanf_s(const wchar_t** src, Rec64* r) {
  const wchar_t* s = *src;
  return swscanf_s(s, g_wfmt_hex_pair, &r->a, &r->b) == 2;
}
