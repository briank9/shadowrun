// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Builds the text an edit field shows: the part from the first visible character on, or the password character for each one.
// NAME: XuiEdit_UpdateDisplayText
#include <wchar.h>
#pragma intrinsic(wcslen)

struct Text {
    char pad[0x5c];
    wchar_t* buffer;
    char pad60[8];
    const wchar_t* fill;
    char pad6c[8];
    unsigned start;
    char pad78[0x14];
    unsigned offset;
    int fillTemplate();
};

// FUNCTION: 00b8cf0d
int Text::fillTemplate()
{
    if (buffer) {
        unsigned length = wcslen(buffer);
        wchar_t* dest = buffer + offset;
        if (fill) {
            unsigned j = 0;
            for (unsigned i = start; i < length; ++i)
                dest[j++] = *fill;
            dest[j] = 0;
        } else {
            unsigned j = 0;
            unsigned i = start;
            for (; i < length; ++j)
                dest[j] = buffer[i++];
            dest[j] = 0;
        }
    }
    return 0;
}
