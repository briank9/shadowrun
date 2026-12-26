// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Fills an undo record for inserted text: copies the allowed characters without carriage returns and remembers the cursor and the selection.
// NAME: XuiUndoInsert_Init
void* __stdcall Mem_AllocWithFloatConst(int size);

struct RangeList {
    void* head;
    int ContainsValue(unsigned short v);
};

struct Owner {
    char pad_0[0x7c];
    RangeList ranges;
    char pad_80[0x18];
    int f98;
    int f9c;
    int fa0;
};

struct TextBuf {
    char pad_0[0xc];
    Owner* owner;
    unsigned short* buf;
    int count;
    int f18;
    int f1c;
    int f20;
    long Init(Owner* o, const unsigned short* src, int len);
};

// FUNCTION: 00b9b222
long TextBuf::Init(Owner* o, const unsigned short* src, int len)
{
    owner = o;
    buf = (unsigned short*)Mem_AllocWithFloatConst(len * 2 + 2);
    if (buf == 0)
        return 0x8007000e;
    unsigned short* dst = buf;
    int n = 0;
    int i = 0;
    while (src[i] != 0 && i < len) {
        unsigned short ch = src[i];
        if (ch != 0xd) {
            if (ch == 0xa || o->ranges.head == 0 || o->ranges.ContainsValue(ch)) {
                *dst++ = ch;
                n++;
            }
        }
        i++;
    }
    buf[n] = 0;
    count = n;
    Owner* w = owner;
    f18 = w->f9c;
    f1c = w->fa0;
    f20 = w->f98;
    return 0;
}
