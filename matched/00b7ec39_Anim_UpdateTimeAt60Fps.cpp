// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Moves one animated property on by a time step (60 frames a second); after a new start it begins at its first frame.
// NAME: XuiTrack_Advance
struct Anim {
    unsigned flags;
    int frame;
    char pad[0x14];
    int count;
    char pad2[8];
    unsigned state;
    int offset;
    float time;
};
void __stdcall UpdateTime(Anim*, float);

// FUNCTION: 00b7ec39
void __stdcall UpdateTimeAt60Fps(Anim* a, float delta) {
    if (!(a->flags & 1) && a->count >= 1) {
        if (a->state & 1) {
            a->state &= ~1;
            a->time = (a->frame + a->offset) * (1000.0f / 60.0f);
            a->offset = 0;
        }
        UpdateTime(a, a->time + delta);
    }
}
