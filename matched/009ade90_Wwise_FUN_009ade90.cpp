// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting made of a few bits in a random or sequence container and forgets what was played.
// NAME: Wwise::RanSeqCntr_SetMode_009ade90
struct Obj {
    char pad[0xe4];
    unsigned int lo : 4;
    unsigned int mode : 2;
    void Callee();
    void Wwise_FUN_009ade90(int v);
};

// FUNCTION: 009ade90
void Obj::Wwise_FUN_009ade90(int v) {
    mode = v;
    Callee();
}
