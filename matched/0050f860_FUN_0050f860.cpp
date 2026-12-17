// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x5c];
    unsigned short f_5c;
    int FUN_0050f860();
};

// FUNCTION: 0050f860
int S::FUN_0050f860()
{
    return f_5c;
}
