// STATUS: MATCH
// NAME: Matrix4x3_ToText_004687d0
// DOES: [Core] Writes a matrix of twelve floats as text, separated by blanks.
// FUNCTION: 0x004687d0
struct Str_004687d0 {
    char* buf;
    void Reserve(int n);
};

extern int (__cdecl *g_snprintf_004687d0)(char*, int, const char*, ...);

bool __cdecl FormatMat_004687d0(Str_004687d0* s, const float* m) {
    s->Reserve(0x100);
    g_snprintf_004687d0(s->buf, 0x100, "%",
        m[0], m[1], m[2], m[3], m[4], m[5], m[6], m[7], m[8], m[9], m[10], m[11]);
    return true;
}
