// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Reads one big-endian text with its length from a text table file.
// NAME: XuiStringTable_ReadString
typedef unsigned short Word;
extern void *__stdcall Allocate(unsigned);
#include <stdlib.h>
#pragma intrinsic(_byteswap_ushort)
inline Word Swap(Word w) { return _byteswap_ushort(w); }

// FUNCTION: 00b99a64
int __stdcall ReadUtf16BE(const Word **input, Word **out) {
    Word count = Swap(**input);
    ++*input;
    if (!count) {
        *out = 0;
    } else {
        *out = (Word *)Allocate((count + 1) * sizeof(Word));
        if (!*out) return 0x8007000e;
        int i;
        for (i = 0; i < count; ++i) {
            (*out)[i] = Swap(**input);
            ++*input;
        }
        (*out)[i] = 0;
    }
    return 0;
}
