// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0x445 of the object to 1 and stores the given value at offset 0x43c of the object.
struct S {
    char pad_0[0x43c];
    int f_43c;
    char f_440[4];
    char f_444;
    char f_445;
    void FUN_008cf090(int v);
};

// FUNCTION: 008cf090
void S::FUN_008cf090(int v)
{
    f_445 = 1;
    f_43c = v;
}
