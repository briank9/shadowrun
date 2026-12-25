// STATUS: MATCH
// DOES: [Containers] Copies a range of 36-byte entries to another place with a function for each entry (copies 32 bytes from the given record to the object and returns the object).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Entry {
    int d[8];
    unsigned f0 : 1;
    unsigned f1 : 1;
    unsigned f2 : 1;
    unsigned f3 : 1;
    void __thiscall copy8(const Entry* s);
};
// FUNCTION: 005e8e40
Entry* __cdecl copy_merge_flags(const Entry* first, const Entry* last, Entry* dst) {
    for (; first != last; ++first, ++dst) {
        dst->copy8(first);
        dst->f0 = first->f0;
        dst->f1 = first->f1;
        dst->f2 = first->f2;
        dst->f3 = first->f3;
    }
    return dst;
}
