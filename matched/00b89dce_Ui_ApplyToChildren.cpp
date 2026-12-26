// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Places all children of a menu element anew by their anchors after a change of size.
// NAME: XuiElement_LayoutChildren
struct Child {
    int handle;
    char pad[0x1c];
    Child* next;
};
int __stdcall GetFlags(int, unsigned*);
struct Layout {
    char pad[0xfc];
    float w, h, x, y;
};
Layout* __stdcall Lookup(int);
void __stdcall Move(int, float, float);
static __declspec(noinline) void __stdcall Apply(int h, float x, float y, int fixed, unsigned flags)
{
    Layout* layout = Lookup(h);
    if (!layout)
        return;
    float dx = x - layout->x;
    float dy = y - layout->y;
    if (fixed)
        dx = dy = 0;
    if ((flags & 5) == 5)
        layout->w += dx;
    if ((flags & 10) == 10)
        layout->h += dy;
    if (flags & 0x10) dx = 0;
    if (flags & 0x20) dy = 0;
    if (flags & 0x40) layout->w = dx;
    if (flags & 0x80) layout->h = dy;
    Move(h, layout->w, layout->h);
}
struct Ui {
    char pad[0x18];
    Child* first;
    char pad2[0xd0];
    unsigned flags;
    int ApplyToChildren(float, float);
};

// FUNCTION: 00b89dce
int Ui::ApplyToChildren(float x, float y)
{
    flags |= 0x10;
    int fixed = { (flags & 0x20) == 0x20 };
    for (Child* child = first; child; child = child->next) {
        unsigned mask;
        if (GetFlags(child->handle, &mask) >= 0) {
            Apply(child->handle, x, y, fixed, mask);
        }
    }
    flags &= ~0x10;
    return 0;
}
