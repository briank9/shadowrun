// STATUS: MATCH
// DOES: [Physics] Returns the function that creates the agent for two shape types; there is a second table for agents without contact points.
// NAME: hkCollisionDispatcher_getCreationFunction_00a88b70
struct Tbl { char pad_[0x994]; int ent[1]; 
    int Lookup(int a, int b, int c) const; };
// FUNCTION: 00a88b70
int Tbl::Lookup(int a, int b, int c) const {
    const unsigned char* base;
    if (c) base = (const unsigned char*)this + 0x594;
    else base = (const unsigned char*)this + 0x194;
    unsigned char v = base[(a << 5) + b];
    return *(const int*)((const char*)this + 0x994 + 20 * v);
}
