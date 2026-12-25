// STATUS: MATCH
// DOES: [Containers] Returns the present entry of a ring of 4-byte entries; the index at offset 0xc starts again behind the size at offset 8.
struct Tab419 {
    int pad_0;
    int* arr;
    unsigned lo;
    unsigned hi;
    int Get();
};
// FUNCTION: 00419510
int Tab419::Get() {
    unsigned h = hi; unsigned l = lo; if (l <= h) return arr[h - l]; return arr[h];
}
