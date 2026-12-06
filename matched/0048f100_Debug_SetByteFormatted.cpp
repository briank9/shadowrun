// STATUS: MATCH
// FUNCTION: 0048f100
struct DebugObj {
    void FormatAndBreak(int v, unsigned char* p);
};

void Debug_SetByteFormatted(int a, int b, unsigned char c) {
    ((DebugObj*)a)->FormatAndBreak(b, &c);
}
