// STATUS: MATCH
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
