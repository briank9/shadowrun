// STATUS: MATCH (unlisted_3831 batch: store (count > 0) through out pointer; out ptr taken with x ? x : x)
struct S {
    char pad_0[0x14];
    int count;                               // +0x14
    void FUN_0093f5b0(bool* out);
};

// FUNCTION: 0093f5b0
void S::FUN_0093f5b0(bool* out)
{
    *(out ? out : out) = count > 0;
}
