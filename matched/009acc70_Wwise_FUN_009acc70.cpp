// STATUS: MATCH (automatch: template vecsize2)
// DOES: [Audio] Returns the difference between the end and the start of the list of children.
// NAME: Wwise::ParentNode_GetChildrenBytes_009acc70
struct E { char b[8]; };
struct S {
    char pad_0[0xa4];
    E* f_a4;
    E* f_a8;
    int Wwise_FUN_009acc70() const;
};

// FUNCTION: 009acc70
int S::Wwise_FUN_009acc70() const
{
    return f_a8 - f_a4;
}
