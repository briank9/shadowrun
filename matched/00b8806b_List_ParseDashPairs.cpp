// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#pragma intrinsic(wcslen)
struct PairList {
    void* head;
    void FreeAllNodes();
    int PushPair(unsigned short a, unsigned short b);
    long ParseDashPairs(const wchar_t* s);
};

// FUNCTION: 00b8806b
long PairList::ParseDashPairs(const wchar_t* s)
{
    FreeAllNodes();
    unsigned len = wcslen(s);
    int dash = 0;
    unsigned short cur = 0;
    for (unsigned i = 0; i < len; i++) {
        unsigned short c = s[i];
        if (c == L'-') {
            if (i == len - 1)
                goto single;
            if (!dash && cur != 0)
                dash = 1;
            else
                goto bad;
        } else if (dash) {
            if (cur <= c) {
                if (!PushPair(cur, c))
                    return 0x8007000e;
                cur = 0;
                dash = 0;
            } else
                goto bad;
        } else {
single:
            if (cur && !PushPair(cur, cur))
                return 0x8007000e;
            cur = s[i];
        }
    }
    if (cur && !PushPair(cur, cur))
        return 0x8007000e;
    return 0;
bad:
    FreeAllNodes();
    return 0x80070057;
}
