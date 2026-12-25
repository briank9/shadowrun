// STATUS: MATCH
// DOES: [Core] Writes four floats as text, separated by blanks.
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t*, unsigned, const wchar_t*, ...);
struct String { wchar_t* text; void Reserve(int); };

// FUNCTION: 00467db0
bool Format_Vec4ToString(String& out, const float* v)
{
    out.Reserve(256);
    swprintf_s(out.text, 256, L"%g %g %g %g", v[0], v[1], v[2], v[3]);
    return true;
}
