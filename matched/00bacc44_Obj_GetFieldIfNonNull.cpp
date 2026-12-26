// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Returns the number of bytes in a row of a PNG picture.
// NAME: png_get_rowbytes
// FUNCTION: 00bacc44
int __stdcall Obj_GetFieldIfNonNull(int a, int b) {
    int r;
    if (a == 0 || b == 0) {
        r = 0;
    } else {
        r = *(int*)(b + 0xc);
    }
    return r;
}
