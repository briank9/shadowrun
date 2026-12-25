// STATUS: MATCH
// DOES: [Text] Builds a text by a format in a buffer of 256 characters.
extern "C" __declspec(dllimport) int vsprintf_s(char* buf, unsigned int n, const char* fmt, char* ap);

// FUNCTION: 00633360 ?w_vsprintf_s@@YAXPADPBDD@Z
void w_vsprintf_s(char* buf, const char* fmt, char a) {
  vsprintf_s(buf, 0x100, fmt, &a);
}
