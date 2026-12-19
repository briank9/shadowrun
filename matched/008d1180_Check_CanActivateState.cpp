// FUNCTION: 008d1180
struct Obj {
    unsigned char pad0[0x3ea];
    unsigned char b3ea;
    unsigned char pad1[0x69];
    unsigned char b454;
    bool IsBlocked();
    int CanActivateState();
};
int Obj::CanActivateState() {
    if (!IsBlocked() && b3ea == 0 && b454 != 0) {
        return 1;
    }
    return 0;
}
