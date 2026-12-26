// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a4630
// STATUS: MATCH
// DOES: [Audio] Removes a one-byte entry from the sorted list at offset 0x16c.
// NAME: Wwise::Bus_RemoveByPriority_009a4630

struct Sub {
    int Call(int b, unsigned char* p);
};

struct Obj {
    unsigned char pad[0x16c];
    Sub sub;
    int Wrap(unsigned char a, int b) {
        return sub.Call(b, &a);
    }
};

int (Obj::*g_keep)(unsigned char, int) = &Obj::Wrap;
