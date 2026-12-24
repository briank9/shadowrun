// STATUS: MATCH
// DOES: [AI] No way to the place given by the team: doubles the distance that counts as close enough, up to 12 metres.
// NAME: sr::Bot_Team::OnNoPath
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

namespace sr {
struct Bot_Team {
    char pad_0[0x20];
    unsigned h;
    char pad_24[0x20];
    float f44;
    void vf18(int);
};

// FUNCTION: 00815420
void Bot_Team::vf18(int)
{
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    f44 = (float)(f44 * 2.0);
    if (f44 > 12.0f)
        f44 = 12.0f;
}
}
