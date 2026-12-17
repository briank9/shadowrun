// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a4610
// STATUS: MATCH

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
