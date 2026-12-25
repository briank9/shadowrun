// STATUS: MATCH
// DOES: [Network] Creates the array with one 120-byte entry at offset 8 and clears the flag at the start.
// ctor: stdcall 5-arg init on cs (+8), then flag = 0
void __stdcall Init_989724(void* cs, int n, int spin, void* cb1, void* cb2);
extern void Cb_661180();
extern void Cb_660e50();
struct Mtx {
    char flag;
    char pad_1[7];
    char cs[0x78];
    Mtx();
};
// FUNCTION: 00661210
Mtx::Mtx() {
    Init_989724(cs, 0x78, 1, (void*)Cb_661180, (void*)Cb_660e50);
    flag = 0;
}
