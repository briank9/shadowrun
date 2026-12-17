// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x38];
    int f_38;
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    int Getter_GetFlagAndValueB(bool& outFlag) const;
};
// FUNCTION: 009a8850
int S::Getter_GetFlagAndValueB(bool& outFlag) const { outFlag = b1; return f_38; }
