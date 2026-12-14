// STATUS: 25.8% MSVC loads the percent marker into AX instead of comparing its memory operand directly
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <wchar.h>

struct Text {
    const wchar_t* Expand(const wchar_t*, const wchar_t**);
    int CountDisplayChars(const wchar_t*);
};

// FUNCTION: 00566d40
int Text::CountDisplayChars(const wchar_t* text) {
    int count = 0;
    for (; *text; ++text, ++count) {
        if (*static_cast<const volatile wchar_t*>(text) == L'%' && text[1] == L'[') {
            const wchar_t* expansion = 0;
            text = Expand(text + 2, &expansion);
            if (expansion) {
                if (*expansion != L'\n')
                    count += wcsnlen(expansion, 0x7fffffff) - 1;
                else
                    --count;
            }
        }
    }
    return count;
}
