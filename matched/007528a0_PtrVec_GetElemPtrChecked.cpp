// STATUS: 84.9% control flow matches; return tail differs (original copies b to eax before the load)
struct PtrVec {
    char pad_0[0x25c];
    int begin;
    int end;
    int GetElemPtrChecked(int idx);
};
// FUNCTION: 007528a0
int PtrVec::GetElemPtrChecked(int idx) {
    if (idx < 0) {
        return 0;
    }
    int b = begin;
    int n;
    if (b == 0) {
        n = 0;
    } else {
        n = (end - b) >> 2;
    }
    if (idx >= n) {
        return 0;
    }
    return *(int*)(b + idx * 4);
}
