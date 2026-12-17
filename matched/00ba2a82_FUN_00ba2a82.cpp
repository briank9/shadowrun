// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Src {
    char pad_0[0xcc];
    int v;
    int GetValue(int* out);
};
// FUNCTION: 00ba2a82
int Src::GetValue(int* out) {
    int r;
    if (out == 0) {
        r = 0x80070057;
        goto done;
    }
    *out = v;
    r = 0;
done:
    return r;
}
