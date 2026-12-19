// FUNCTION: 0x006332c0
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern const char* g_s1;
extern const char* g_s2;
extern const char* g_s3;
extern const char* g_s4;
extern const char* g_s5;

int ParseType(const char* s) {
    if (_stricmp(s, g_s1) == 0) return 2;
    if (_stricmp(s, g_s2) == 0) return 1;
    if (_stricmp(s, g_s3) == 0) return 4;
    if (_stricmp(s, g_s4) == 0) return 7;
    if (_stricmp(s, g_s5) == 0) return 7;
    return 7;
}
