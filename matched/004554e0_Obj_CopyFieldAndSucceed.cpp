// STATUS: MATCH
// Obj_CopyFieldAndSucceed: copies this+0x18 into the first pointer argument's +4, stores 1 through the second, returns 0
struct Obj {
    char pad_0[0x18];
    int field_18;
    int CopyFieldAndSucceed(int* a, int* b);
};

// FUNCTION: 004554e0
int Obj::CopyFieldAndSucceed(int* a, int* b) {
    a[1] = field_18;
    *b = 1;
    return 0;
}
