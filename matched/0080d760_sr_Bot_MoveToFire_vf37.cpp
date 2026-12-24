// STATUS: MATCH
// DOES: [AI] Ends moving to a place to shoot from.
// NAME: sr::Bot_MoveToFire::Leave
// FUNCTION: 0080d760
struct HandleEntry {
    unsigned int obj;
    unsigned int tag;
};
extern HandleEntry g_handles[];
struct State {
    void vf37();
};
struct Bot_Close {
    char pad_0[0x20];
    unsigned int field_20;
    void vf37();
};
void Bot_Close::vf37() {
    ((State*)this)->vf37();
    unsigned int idx = field_20 & 0xffff;
    volatile HandleEntry* q = &g_handles[idx];
    unsigned int o = q->obj;
    unsigned int t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
}
