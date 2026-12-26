// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes the entry of an iterator out of an array of the sound engine: moves the entries behind it forward by 4 bytes and hands back an iterator to the same place.
// NAME: AkArray_Erase4_009da0a0
struct Vec {
    int f0;
    int* begin;
    int* end;
    int** Erase(int** out, int** pos);
};
// FUNCTION: 009da0a0
int** Vec::Erase(int** out, int** pos) {
    int* dst = *pos;
    int* last = end - 1;
    while (dst < last) {
        *dst = *(dst + 1);
        ++dst;
    }
    --end;
    *out = *pos;
    return out;
}
