// STATUS: MATCH
// DOES: [Text] Copies a text into a buffer of 256 characters.
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned int size, const char* src);

// FUNCTION: 00985de0
void w_strcpy_s(char* p1, char* p2) {
    strcpy_s(p1, 0x100, p2);
}
