// STATUS: 100.0% MATCH (38/38B; template __forceinline copy_impl(last, f14, first) reproduces unfolded cmp edx,edx copy loop)
// DOES: [Core] Removes all entries of a list of 4-byte values.
// NAME: PointerVector_Clear_0059ab10
struct SyncObj {
    char pad_0[0x10];
    int* f10;
    int* f14;
    template <class T>
    __forceinline T* copy_impl(T* first, T* last, T* dest) {
        for (; first != last; ++dest, ++first) *dest = *first;
        return dest;
    }
    void SyncField14From10();
};

// FUNCTION: 0059ab10
void SyncObj::SyncField14From10() {
    int* last = f14;
    int* first = f10;
    if (first != last) {
        f14 = copy_impl(last, f14, first);
    }
}
