// STATUS: MATCH
// DOES: [Text] Builds a text by a format in a buffer without a check of the size.
// NAME: hkString_sprintf
extern "C" __declspec(dllimport) int vsprintf(char* dst, const char* fmt, char* args);

// FUNCTION: 00a4de50
void w_vsprintf(char* p1, char* p2, char p3) {
    vsprintf(p1, p2, &p3);
}
