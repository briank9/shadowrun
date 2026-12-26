// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d2ec0
// STATUS: MATCH
// DOES: [Audio] Sets up the step that converts samples to decimal numbers.
// NAME: Wwise::ConvertNode_Init

struct Info {
    int pad;
    unsigned int flags;
};

struct Sub {
    int Flush(unsigned int a, int c);
};

struct Obj {
    unsigned char pad[0xc];
    int fieldC;
    Sub sub;
    int SetAndFlush(int a, const Info* info, int c) {
        fieldC = a;
        return sub.Flush(info->flags & 0xf, c);
    }
};

int (Obj::*g_keep)(int, const Info*, int) = &Obj::SetAndFlush;
