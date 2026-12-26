// STATUS: MATCH
// ADDRESS: 0x009ade60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting made of a few bits in a random or sequence container and forgets what was played.
// NAME: Wwise::RanSeqCntr_SetMode_009ade60

struct S_009ade60 {
    unsigned char pad[0xe4];
    unsigned int bits : 4;
    void notify();
    void Wwise_FUN_009ade60(unsigned int v);
};

// FUNCTION: 0x009ade60
void S_009ade60::Wwise_FUN_009ade60(unsigned int v) {
    bits = v;
    notify();
}
