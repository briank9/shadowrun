// STATUS: MATCH
struct StateOut {
    char pad_0[0x78];
    int v78;
};
struct Condition_Device {
    char pad_0[0x21];
    unsigned char f21;
    char pad_1[0x68 - 0x22];
    unsigned char f68;
    StateOut* Resolve();
    void vf33();
};

// FUNCTION: 0089aa20
void Condition_Device::vf33() {
    StateOut* s = Resolve();
    if (f68 != 0) {
        f21 = s->v78 == 5;
        return;
    }
    f21 = s->v78 == 8;
    return;
}
