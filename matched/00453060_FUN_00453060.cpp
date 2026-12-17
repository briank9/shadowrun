// STATUS: 24.1% bool S::Same: compare path (Cmp8 + sete) right, but the flag path (cl places it at the end, ours uses cmp [mem],al instead of mov cl,[mem]; test cl,cl) differs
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
