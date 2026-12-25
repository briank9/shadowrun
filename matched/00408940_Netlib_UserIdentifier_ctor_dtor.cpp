// STATUS: MATCH
// NAME: Netlib::UserIdentifier::UserIdentifier
// DOES: [Network] Creates a user identifier from a 64-bit number.
// FLAGS: /O2 /Gy
struct UserIdentifierData {
    char name[0x44];
    unsigned nonce_lo;
    unsigned nonce_hi;
    UserIdentifierData() { nonce_lo = 0; { unsigned& q = nonce_hi; q = 0x80000000; } name[0] = 0; }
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
