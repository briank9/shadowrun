// STATUS: 27.0% dead store kept via a non-polymorphic data base ctor; remaining: param load placement and zero reg for name[0]
// FLAGS: /O2 /Gy
struct UserIdentifierData {
    char name[0x44];
    unsigned nonce_lo;
    unsigned nonce_hi;
    UserIdentifierData() { nonce_hi = 0x80000000; name[0] = 0; }
};
struct UserIdentifier : UserIdentifierData {
    virtual void Dummy();
    UserIdentifier(unsigned a, unsigned b);
};

// FUNCTION: 00408940
UserIdentifier::UserIdentifier(unsigned a, unsigned b)
{
    nonce_lo = a;
    nonce_hi = b;
}
