// STATUS: MATCH (from scratch: pair ctor-like setter, second int zeroed, returns this)
// DOES: [Shared] Stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
struct Q {
    int f_0;
    int f_4;
    Q& FUN_00439350(int a);
};

// FUNCTION: 00439350
Q& Q::FUN_00439350(int a)
{
    f_0 = a;
    f_4 = 0;
    return *this;
}
