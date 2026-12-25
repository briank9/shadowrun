// STATUS: MATCH
// DOES: [Containers] Returns whether a ring buffer of 4096 places is full (4095 entries).
struct Ring_6713d0 {
    char pad_0[4];
    unsigned head;
    unsigned tail;
    int FUN_006713d0();
};

// FUNCTION: 006713d0
int Ring_6713d0::FUN_006713d0()
{
    unsigned x = (head - tail) & 0xfff;
    return x >= 0xfff;
}
