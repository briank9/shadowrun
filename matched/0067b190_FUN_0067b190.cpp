// STATUS: MATCH
struct S {
    char pad_0[0x44];
    unsigned f_44;
    int FUN_0067b190();
};

// FUNCTION: 0067b190
int S::FUN_0067b190() {
    return f_44 >= 4;
}
