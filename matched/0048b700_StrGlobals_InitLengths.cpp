// STATUS: MATCH
// DOES: [Files] Stores the main folder of the game as wide text and as text with one byte per character, with their lengths.
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern const wchar_t** g_wide;
extern const char** g_narrow;
extern unsigned g_wideLength, g_narrowLength;
extern wchar_t g_wideBuffer[];
extern char g_narrowBuffer[];
extern void AssignWide(const wchar_t***, const wchar_t*);
extern void AssignNarrow(const char***, const char*);

inline const wchar_t* GetWide() { return *g_wide; }
inline const char* GetNarrow() { return *g_narrow; }

// FUNCTION: 0048b700
void StrGlobals_InitLengths(const wchar_t* wide, const char* narrow)
{
    AssignWide(&g_wide, wide);
    g_wideLength = wcsnlen(GetWide(), 0x7fffffff);
    AssignNarrow(&g_narrow, narrow);
    g_narrowLength = strnlen(GetNarrow(), 0x7fffffff);
    g_wideBuffer[0] = 0;
    g_narrowBuffer[0] = 0;
}
