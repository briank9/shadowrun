// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the text for a name in a sorted text table by halving the range.
// NAME: XuiStringTable_FindByName
#include <string.h>
#pragma intrinsic(wcscmp)
struct Entry { const wchar_t* key; int value; };
struct Sorted {
    int count;
    int cap;
    Entry** items;
    int Find(const wchar_t* key, int* outIdx);
};
// FUNCTION: 00b999bf
int Sorted::Find(const wchar_t* key, int* outIdx)
{
    int lo = 0;
    int hi = count - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        int c = wcscmp(key, items[mid]->key);
        if (c == 0) {
            if (outIdx)
                *outIdx = mid;
            return items[mid]->value;
        }
        if (c < 0)
            hi = mid - 1;
        else
            lo = mid + 1;
    }
    if (outIdx)
        *outIdx = -1;
    return 0;
}
