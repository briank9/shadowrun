// STATUS: MATCH
// FUNCTION: 004b5e40
int __stdcall ClientUser_vf01(char* p) {
    int* q = (int*)(p + 0x50);
    *q += 1;
    return *q;
}
