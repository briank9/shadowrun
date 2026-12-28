// STATUS: MATCH
// DOES: [Core] Removes all entries of a list of 4-byte values.
// NAME: DwordVector_Clear_004493c0
// FUNCTION: 004493c0
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, unsigned int dstSz, const void* src, unsigned int count);
struct Vec {
    int f0;
    int* first;
    int* last;
    __forceinline void Erase(int* f, int* l) {
        if (f != l) {
            int count = last - l;
            int bytes = count * 4;
            int* res = f + count;
            if (count > 0) {
                memmove_s(f, bytes, l, bytes);
            }
            last = res;
        }
    }
    void Clear();
};
void Vec::Clear() {
    Erase(first, last);
}
