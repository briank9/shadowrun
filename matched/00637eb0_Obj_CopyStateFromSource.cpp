// STATUS: MATCH
// DOES: [Network] Copies the user number and the two values behind it, without the text form.
struct CopyStateObj {
    char pad_0[4];
    char f4;
    char pad_5[0x43];
    int f48;
    int f4c;
    int f50;
    int f54;
    CopyStateObj* CopyStateFromSource(CopyStateObj* src);
};

// FUNCTION: 00637eb0
CopyStateObj* CopyStateObj::CopyStateFromSource(CopyStateObj* src) {
    volatile int* s = src ? &src->f48 : 0;
    f48 = s[0];
    f4c = s[1];
    f4 = 0;
    f50 = src->f50;
    f54 = src->f54;
    return this;
}
