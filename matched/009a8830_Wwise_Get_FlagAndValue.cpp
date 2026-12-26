// STATUS: MATCH
// FUNCTION: 0x009a8830
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Writes bit 0 of the byte at +0x3c of the object to the place given by the argument and returns the value at +0x34; used by Session_UpdateMemberStatus.

struct Obj {
    char pad[0x34];
    int val;
    int pad2;
    unsigned char flags;
    int Get_FlagAndValue(unsigned char& out) {
        out = flags & 1;
        return val;
    }
};
int (Obj::*p_keep)(unsigned char&) = &Obj::Get_FlagAndValue;
