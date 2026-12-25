// STATUS: MATCH
// DOES: [Core] Reads a matrix of twelve floats from a text; returns whether all twelve were found.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);

struct String { const wchar_t* text; };
struct Matrix4x3 { float m[12]; };

// FUNCTION: 004688b0
bool Matrix4x3_ParseString(const String& source, Matrix4x3& out)
{
    const wchar_t* text = source.text;
    return swscanf_s(text, L"%g %g %g %g %g %g %g %g %g %g %g %g",
                     &out.m[0], &out.m[1], &out.m[2],
                     &out.m[3], &out.m[4], &out.m[5],
                     &out.m[6], &out.m[7], &out.m[8],
                     &out.m[9], &out.m[10], &out.m[11]) == 12;
}
