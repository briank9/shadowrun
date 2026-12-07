// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00bb2f67
int __stdcall Copy_ReverseQuad(int* a, int* b) {
    if (a != 0 && b != 0) {
        b[1] = a[3];
        b[0] = a[2];
        b[3] = a[1];
        b[2] = a[0];
    }
    return 0;
}
