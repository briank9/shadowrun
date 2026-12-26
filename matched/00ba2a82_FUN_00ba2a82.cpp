// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] If the argument is zero, returns the error "bad argument"; otherwise writes the value at +0xcc of the object to the place given by the argument and returns 0.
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
