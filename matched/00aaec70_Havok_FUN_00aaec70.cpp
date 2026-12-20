// STATUS: MATCH (from twin 005044c0)
struct S00aaec70 {
    char pad_0[16];
    unsigned char b5;
    void FUN_00aaec70(unsigned char a);
};
// FUNCTION: 00aaec70
void S00aaec70::FUN_00aaec70(unsigned char a) {
    b5 = (unsigned char)(a - (unsigned char)(unsigned long)this);
}
