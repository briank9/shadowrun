// STATUS: MATCH
// NAME: Netlib::UserIdentifier::Set
// DOES: [Network] Sets the 64-bit number of a user identifier and makes its text.
struct Obj {
    virtual void Vf0();
    char pad_4[0x44];
    int a48;
    int b4c;
    void FUN_004d3460(int a, int b);
};

// FUNCTION: 004d3460
void Obj::FUN_004d3460(int a, int b)
{
    a48 = a;
    b4c = b;
    Vf0();
}
