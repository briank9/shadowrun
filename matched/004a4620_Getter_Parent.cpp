// STATUS: MATCH
// FLAGS: /Od
// FUNCTION: 004a4620
struct Getter {
    char pad_0[0x94];
    int field_94;
    int Parent();
};

int Getter::Parent() {
    return field_94;
}
