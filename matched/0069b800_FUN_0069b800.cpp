// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x200];
    int f_200;
    int FUN_0069b800();
};

// FUNCTION: 0069b800
int S::FUN_0069b800()
{
    return f_200;
}
