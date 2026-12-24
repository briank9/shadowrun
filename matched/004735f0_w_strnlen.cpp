// STATUS: MATCH
// DOES: [Core] Finds a character in a text and returns its position.
// NAME: String_FindChar
extern "C" __declspec(dllimport) unsigned int strnlen(const char* s, unsigned int maxlen);

struct CharStr {
    const char* s;
    unsigned int w_strnlen(char c);
};

// FUNCTION: 004735f0
unsigned int CharStr::w_strnlen(char c)
{
    if (s == 0) {
        return 0xffffffff;
    }
    unsigned int len = strnlen(s, 0x7fffffff);
    unsigned int i = 0;
    if (len > 0) {
        do {
            if (s[i] == c) {
                return i;
            }
            i++;
        } while (i < len);
    }
    return 0xffffffff;
}
