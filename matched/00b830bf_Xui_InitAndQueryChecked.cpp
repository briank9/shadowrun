// FLAGS: /O1 /Gy
// STATUS: MATCH
extern unsigned g_dat_019871f4;
int __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned g);

struct Node {
    char pad_0[4];
    int Init(unsigned a, unsigned b, unsigned c);
};

// FUNCTION: 00b830bf
int __stdcall Xui_InitAndQueryChecked(unsigned p1, unsigned p2, unsigned p3) {
    int r = Lookup_ResolveHandleToValue(p1, g_dat_019871f4);
    if (r == 0) return 0x80300016;
    return reinterpret_cast<Node*>(r + 4)->Init(p1, p2, p3);
}
