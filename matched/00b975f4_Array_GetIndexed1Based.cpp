// FUNCTION: 00b975f4
// FLAGS: /O1 /Gy /GS-
struct Arr {
    unsigned int count;
    int pad4;
    int* data;
    int Get1Based(unsigned int idx, int* out);
};
int Arr::Get1Based(unsigned int idx, int* out) {
    if (idx == 0) {
        *out = 0;
        return 1;
    }
    if (idx > count) {
        *out = 0;
        return 0;
    }
    *out = data[idx - 1];
    return 1;
}
