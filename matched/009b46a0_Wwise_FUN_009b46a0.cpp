// STATUS: MATCH (automatch: template vecsize2)
// DOES: [Audio] Returns the difference between the end and the start of the list of children.
// NAME: Wwise::Bus_GetChildrenBytes_009b46a0
struct E { char b[8]; };
struct S {
    char pad_0[0x68];
    E* f_68;
    E* f_6c;
    int Wwise_FUN_009b46a0() const;
};

// FUNCTION: 009b46a0
int S::Wwise_FUN_009b46a0() const
{
    return f_6c - f_68;
}
