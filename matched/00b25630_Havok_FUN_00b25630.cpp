// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Finds a 2-byte number in a list; returns its place or -1.
// NAME: hkShortArray_IndexOf_00b25630
// Havok linear search of a 16-bit id array: index of the first match, or -1.
struct HvIdList {
    unsigned short* ids;
    int count;
    int IndexOf(const unsigned short* key);
};

// FUNCTION: 00b25630
int HvIdList::IndexOf(const unsigned short* key)
{
    int i = 0;
    if (count > 0) {
        unsigned short k = *key;
        unsigned short* p = ids;
        do {
            if (*p == k) return i;
            i++;
            p++;
        } while (i < count);
    }
    return -1;
}
