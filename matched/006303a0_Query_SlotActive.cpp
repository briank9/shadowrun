// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Tells whether a local user is signed in; while one of the four users is chosen, no for all others.
// NAME: Netlib::UserManager::IsUserSignedIn
struct Q {
    char pad_0[0x24];
    int slot[64];
    char pad_124[0x2d0 - 0x124];
    unsigned state;
    bool Query(unsigned* idxp);
};
// FUNCTION: 006303a0
bool Q::Query(unsigned* idxp) {
    if (state < 4 && state != *idxp) {
        return false;
    }
    return slot[*idxp] != 0;
}
