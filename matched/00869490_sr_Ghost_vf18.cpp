// STATUS: MATCH
// DOES: [Magic] Carries out the pending cast of the smoke magic.
// NAME: sr::Ghost::LateUpdate
// FUNCTION: 00869490
struct HandleEntry {
    unsigned int obj;
    unsigned int tag;
};
extern HandleEntry g_handles[];
struct Gust {
    void vf18();
};
struct Ghost {
    char pad_0[0x38];
    unsigned int field_38;
    void vf18();
};
void Ghost::vf18() {
    ((Gust*)this)->vf18();
    unsigned int idx = field_38 & 0xffff;
    volatile HandleEntry* q = &g_handles[idx];
    unsigned int o = q->obj;
    unsigned int t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
}
