// STATUS: MATCH
// FLAGS: /O1 /Gy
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
