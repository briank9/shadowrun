// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xbb8];
    char f_bb8;
    char FUN_007aab90();
};

// FUNCTION: 007aab90
char S::FUN_007aab90()
{
    return f_bb8;
}
