// STATUS: MATCH (unlisted_4970: pop-from-slot-array with count bump, returns the popped pointer)
// DOES: [Containers] Takes a free object from a pool of 99 and marks it as used; returns null when all are in use.
struct Pool {
    unsigned count;
    unsigned char* slots[0x63];
    unsigned char* FUN_00653870();
};
// FUNCTION: 00653870
unsigned char* Pool::FUN_00653870() {
    unsigned char* r = 0;
    if (count < 0x63) {
        r = slots[count];
        slots[count] = 0;
        ++count;
        *r = 1;
    }
    return r;
}
