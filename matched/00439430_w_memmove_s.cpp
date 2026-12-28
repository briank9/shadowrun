// STATUS: MATCH
// DOES: [Core] Copies a range of 4-byte values and returns the end of the copy.
// NAME: Dwords_CopyRange_00439430
// FUNCTION: 00439430
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, unsigned int dstSz, const void* src, unsigned int count);
int* __cdecl CopyInts(const int* first, const int* last, int* dst) {
    int count = last - first;
    int* ret = dst + count;
    if (count > 0) {
        memmove_s(dst, count * 4, first, count * 4);
    }
    return ret;
}
