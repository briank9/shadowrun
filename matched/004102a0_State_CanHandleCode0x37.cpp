// STATUS: MATCH
struct Inner {
    char pad_0[0x54];
    int f_54;
};
struct State {
    char pad_0[0x70];
    Inner* f_70;
    int State_CanHandleCode0x37(int code);
};

// FUNCTION: 004102a0
int State::State_CanHandleCode0x37(int code) {
    Inner* p = f_70;
    if (p != 0) {
        if (code != 0x37 || p->f_54 == 0x37)
            return 0;
    }
    return 1;
}
