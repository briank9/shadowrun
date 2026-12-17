// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x14c];
    int f_14c;
    int FUN_0076ec40();
};

// FUNCTION: 0076ec40
int S::FUN_0076ec40()
{
    return f_14c;
}
