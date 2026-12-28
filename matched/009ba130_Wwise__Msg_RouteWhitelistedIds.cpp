// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes a changed setting of the positioning on to the playing sounds, for the known setting numbers only; else returns 2.
// NAME: Wwise::Node_PassPositioningChange
// COMPILER: 1310
// FUNCTION: 009ba130 ?Route@Msg@@QAEJKKKK@Z
struct Msg {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(unsigned long a, unsigned long id, unsigned long c, unsigned long d);
    long Route(unsigned long id, unsigned long a, unsigned long c, unsigned long d);
};

long Msg::Route(unsigned long id, unsigned long a, unsigned long c, unsigned long d) {
    long res = 1;
    switch (id) {
    case 10: case 11: case 12: case 13: case 14: case 15:
    case 0x14: case 0x15: case 0x16: case 0x17:
    case 0x20: case 0x21: case 0x22: case 0x23: case 0x24:
    case 0x25: case 0x26: case 0x27: case 0x28:
        vf3c(a, id, c, d);
        break;
    default:
        res = 2;
        break;
    }
    return res;
}
