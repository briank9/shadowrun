// STATUS: MATCH (do-while loop without volatile avoids hoisting *text into ax)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <wchar.h>

struct Text {
    const wchar_t* Expand(const wchar_t*, const wchar_t**);
    int CountDisplayChars(const wchar_t*);
};

// FUNCTION: 00566d40
int Text::CountDisplayChars(const wchar_t* text) {
    int count = 0;
    if (*text != 0) {
        do {
            if (*text == L'%' && text[1] == L'[') {
                const wchar_t* expansion = 0;
                text = Expand(text + 2, &expansion);
                if (expansion) {
                    if (*expansion != L'\n')
                        count += wcsnlen(expansion, 0x7fffffff) - 1;
                    else
                        --count;
                }
            }
            ++text;
            ++count;
        } while (*text != 0);
    }
    return count;
}
