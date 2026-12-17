// STATUS: MATCH
// FUNCTION: 0x009a8830
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
