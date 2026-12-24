// STATUS: MATCH
// DOES: [Combat] Fills a message with the data of a hit and three more values.
// NAME: HitMessage_Fill
struct Params {
    float f0, f4, f8;
    unsigned dc;
    float f10;
    int i14, i18;
};
struct EventRec {
    int pad0;
    int a1, a2, a3;
    float r0, r4, r8;
    unsigned rc;
    float r20;
    int r24, r28;
    EventRec* Fill(int x1, int x2, int x3, const Params* p);
};

// FUNCTION: 008c9cb0
EventRec* EventRec::Fill(int x1, int x2, int x3, const Params* p) {
    int t = x2;
    a1 = x1;
    a2 = t;
    a3 = x3;
    r0 = p->f0;
    r4 = p->f4;
    r8 = p->f8;
    rc = p->dc;
    r20 = p->f10;
    r28 = p->i18;
    r24 = p->i14;
    return this;
}
