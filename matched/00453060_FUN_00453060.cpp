// STATUS: 27.8%
// FLAGS: /O1 /Gy /MD
int Cmp8(const char* a, const char* b, int n);
struct S {
    unsigned char flag;
    char pad_1;
    char name[8];
    bool Same(const char* p) const;
};
// FUNCTION: 00453060
bool S::Same(const char* p) const {
    if (*p != 0) {
        if (flag == 0) return true;
        return false;
    }
    if (Cmp8(p + 2, name, 8) == 0) return true;
    return false;
}
