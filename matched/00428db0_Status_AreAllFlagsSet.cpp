// STATUS: MATCH
struct Status {
    char pad_0[0xf4];
    char f_f4;
    char f_f5;
    char f_f6;
    int Status_AreAllFlagsSet();
};

// FUNCTION: 00428db0
int Status::Status_AreAllFlagsSet() {
    if (f_f4 != 0 && f_f5 != 0 && f_f6 != 0)
        return 1;
    return 0;
}
