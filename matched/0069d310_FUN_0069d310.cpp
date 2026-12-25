// STATUS: MATCH (unlisted_3780: stores arg and *arg, returns this)
// DOES: [Network] Stores the given value at offset 0 of the object, copies the first 32-bit value of the given record to offset 4 of the object and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_0069d310(int* p);
};

// FUNCTION: 0069d310
S* S::FUN_0069d310(int* p)
{
    f_0 = (int)p;
    f_4 = *p;
    return this;
}
