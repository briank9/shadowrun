// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves a menu element; values fixed by anchors stay, and the place is adjusted when the parent has another size than designed.
// NAME: XuiElement_SetPosition
struct Vec2 {
    float x, y;
};
struct Elem {
    char pad_0[0xc];
    float w;
    float h;
    char pad_14[0x14];
    Elem* parent;
    char pad_2c[0xc];
    float x;
    float y;
    char pad_40[0xa4];
    unsigned int flags;
    char pad_e8[4];
    unsigned int state;
    char pad_f0[0xc];
    float origW;
    float origH;
    int UpdateLayoutFlags(const Vec2* p);
};

// FUNCTION: 00b89421
int Elem::UpdateLayoutFlags(const Vec2* p) {
    unsigned int f = flags;
    unsigned int st = state;
    bool isAbs = (st & 0x10) == 0x10;
    bool yAnch = (f & 10) == 10;
    if (isAbs || (f & 5) != 5 || !(f & 0x40)) x = p->x;
    if (isAbs || !yAnch || !(f & 0x80)) y = p->y;
    Elem* par = parent;
    if (par && (st & 0x10) != 0x10 && (par->state & 0x20)) {
        if ((f & 5) == 5) x = par->origW * x / par->w;
        if ((f & 10) == 10) y = par->origH * y / par->h;
    }
    state = st | 2;
    return 0;
}
