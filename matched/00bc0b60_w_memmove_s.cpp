// STATUS: MATCH
// DOES: [Containers] Takes an element of 4 bytes out of an array and closes the gap.
// NAME: Vector_EraseAt_00bc0b60
// FUNCTION: 00bc0b60
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, unsigned int dstSz, const void* src, unsigned int count);
struct Iter {
    int* p;
};
struct Vec {
    int f0;
    int* first;
    int* last;
    Iter Erase(Iter where);
};
Iter Vec::Erase(Iter where) {
    int* next = where.p + 1;
    int count = last - next;
    if (count > 0) {
        int bytes = count * 4;
        memmove_s(where.p, bytes, next, bytes);
    }
    --last;
    return where;
}
