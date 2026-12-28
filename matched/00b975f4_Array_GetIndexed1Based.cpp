// STATUS: MATCH
// FUNCTION: 00b975f4
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Returns the text with the given number of a menu file; numbers start at 1 and 0 means no text.
// NAME: XuiFileStrings_Get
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
