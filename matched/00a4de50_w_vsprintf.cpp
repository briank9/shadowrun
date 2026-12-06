// STATUS: MATCH
extern "C" __declspec(dllimport) int vsprintf(char* dst, const char* fmt, char* args);

// FUNCTION: 00a4de50
void w_vsprintf(char* p1, char* p2, char p3) {
    vsprintf(p1, p2, &p3);
}
