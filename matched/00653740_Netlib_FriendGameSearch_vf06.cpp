// FUNCTION: 00653740
struct FriendGameSearch {
    unsigned char pad0[0x94];
    unsigned char b94;
    unsigned char b95;
    unsigned char pad1[0x2a];
    int state;
    bool vf06();
};
bool FriendGameSearch::vf06() {
    if (!b94 || b95) return false;
    if (state > 0 && state <= 3) return true;
    return false;
}
