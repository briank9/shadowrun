// STATUS: MATCH (twin of 0073fe50)
// DOES: [Network] Writes or reads a 32-bit number of a network message.
// FUNCTION: 0073fe80
struct Wrap_0073fe80 {
    char pad_0[4];
    int mode;
    void sub_0065d6a0(int v, int nbits);
    void sub_0065d700(int v, int nbits);
    void Obj_ForwardByState(int v);
};
void Wrap_0073fe80::Obj_ForwardByState(int v) {
    if (mode == 2) {
        sub_0065d6a0(v, 0x20);
        return;
    }
    sub_0065d700(v, 0x20);
}
