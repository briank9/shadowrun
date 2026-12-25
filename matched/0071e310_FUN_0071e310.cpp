// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x835 of the object.
struct S {
    char pad_0[0x835];
    char f_835;
    char FUN_0071e310();
};

// FUNCTION: 0071e310
char S::FUN_0071e310()
{
    return f_835;
}
