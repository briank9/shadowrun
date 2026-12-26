// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the timeline of a menu element and, if asked to, of everything below it that allows it, visuals excepted.
// NAME: XuiElement_PlayTimelineTree
extern void __stdcall InitCurve(void *, int, int, int, int, int);
extern int __stdcall GetType(int);
extern int __stdcall CheckOwner(int, int);
extern int owner;
struct Element {
    int id;
    char pad[0x18 - 4];
    Element *first;
    int field1c;
    Element *next;
    char pad2[0xe0 - 0x24];
    void *curve;
    int fields[2];
    unsigned short flags;
    int Apply(int, int, int, int, int);
};

// FUNCTION: 00b8995b
int Element::Apply(int a, int b, int c, int d, int recurse) {
    if (curve && !(flags & 0x2000)) InitCurve(curve, a, b, c, d, 1);
    if (recurse && !(flags & 0x88)) {
        for (Element *p = first; p; p = p->next)
            if (!CheckOwner(GetType(p->id), owner))
                p->Apply(a, b, c, d, 1);
    }
    return 0;
}
