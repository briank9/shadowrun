// STATUS: MATCH
// DOES: [Network] Returns the sum of the first 32-bit value of the given record times 0xab020 and the object plus 0x15198.
struct S {
    int f_0;
    int FUN_0063ed60(int* p);
};

// FUNCTION: 0063ed60
int S::FUN_0063ed60(int* p)
{
    return *p * 0xab020 + (int)this + 0x15198;
}
