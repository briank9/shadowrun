// STATUS: MATCH
// DOES: [Physics] Finds the first entry of a sorted axis that is not below a value.
// NAME: hkBpAxis_LowerBound
struct Entry {
    unsigned short key;
    unsigned short value;
};

// FUNCTION: 00b1f110
Entry* __stdcall Array_LowerBoundUshort(Entry* begin, Entry* end, unsigned short key) {
    while (end - begin > 16) {
        Entry* mid = begin + ((end - begin) >> 1);
        if (mid->key < key)
            begin = mid;
        else
            end = mid;
    }
    while (begin->key < key)
        ++begin;
    return begin;
}
