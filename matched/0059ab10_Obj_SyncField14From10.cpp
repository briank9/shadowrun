// STATUS: 27.5%
// FLAGS: /O2 /Gy
struct SyncObj {
    char pad_0[0x10];
    int* f10;
    int* f14;
    void erase(int* first, int* last) {
        if (first != last) {
            int* p = last;
            while (p != f14) {
                *first++ = *p++;
            }
            f14 = first;
        }
    }
    void SyncField14From10();
};
// FUNCTION: 0059ab10
void SyncObj::SyncField14From10() {
    erase(f10, f14);
}
