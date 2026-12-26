// STATUS: MATCH
// DOES: [Text] Finds a character in a text, or returns null.
// NAME: FindChar_00aa2b10
// register-arg static (s in eax, int c on stack): same-file static noinline + dummy caller; char param would go in a register too
// FUNCTION: 00aa2b10 ?Havok_FUN_00aa2b10@@YAPBDPBDH@Z
__declspec(noinline) static const char* Havok_FUN_00aa2b10(const char* s, int ci)
{
    char c = (char)ci;
    char ch = *s;
    if (ch == c) return s;
    do {
        if (ch == 0) return 0;
        ch = *++s;
    } while (ch != c);
    return s;
}

int dummy_caller(const char* a, char b, const char* d, char e)
{
    return (int)Havok_FUN_00aa2b10(a, b) + (int)Havok_FUN_00aa2b10(d, e);
}
