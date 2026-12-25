// STATUS: MATCH (automatch: template membcallglobal)
// DOES: [Core] Returns whether the class of the object behind the pointer at offset 8 is a given class or comes from it (Connect::ClassData::IsDerivedFrom).
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0080e280();
};

// FUNCTION: 0080e280
void S::FUN_0080e280()
{
    f_8->Call(g_arg);
}
