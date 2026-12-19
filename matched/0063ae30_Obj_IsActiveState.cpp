// FUNCTION: 0063ae30
struct Obj {
    unsigned char pad0[0x88];
    unsigned char flag88;
    unsigned char pad1[0x27];
    unsigned int stateB0;
    unsigned int valB4;
    int IsActiveState();
};
int Obj::IsActiveState() {
    if (flag88 != 0 || stateB0 >= 4 || valB4 == 0x80000000u) {
        return 1;
    }
    return 0;
}
