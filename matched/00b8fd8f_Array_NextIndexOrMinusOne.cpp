// FLAGS: /O1 /Gy
struct Arr {
    char pad_0[8];
    int count;
    int Array_NextIndexOrMinusOne(int i);
};
// FUNCTION: 00b8fd8f
int Arr::Array_NextIndexOrMinusOne(int i) {
    if (i >= count) return -1; ++i; return (i != count) ? i : 0;
}
