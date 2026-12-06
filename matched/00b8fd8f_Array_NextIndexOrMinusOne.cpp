// FLAGS: /O1 /Gy
// STATUS: 40.6% count loaded into edx and index into eax in the wrong registers; branch shape and n != count select match the original
// FUNCTION: 00b8fd8f
struct Arr {
    char pad_0[8];
    int count;
    int Array_NextIndexOrMinusOne(int i);
};
int Arr::Array_NextIndexOrMinusOne(int i) {
    if (i >= count) return -1;
    int n = i + 1;
    return (n != count) ? n : 0;
}
