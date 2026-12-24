// STATUS: MATCH
// DOES: [AI] Looks for the points on the way between two places from which a jump works out.
// NAME: gaia::AIMap::Data::FindJumpPoints
struct Probe {
    int group;          // +0x00
    int index;          // +0x04
    int rest[6];
    Probe();            // 0x5e6e40
};
void Event_DispatchIfListening(int src, Probe* out, int ctx);   // 0x5dc540 (cdecl)

struct Body {
    int d[16];
    bool Sweep(Probe* a, Probe* b, int p4, int p5, float p6, int p7, int p8, int p9);   // 0x5e2d30
};
struct Group { Body* bodies; int count; };

struct Cmp {
    char pad_0[0x30];
    Group groups[1];    // +0x30
    bool SweepFromEvents(int srcA, int srcB, int ctx, int p4, int p5, float p6, int p7, int p8, int p9);
};

// FUNCTION: 00594870
bool Cmp::SweepFromEvents(int srcA, int srcB, int ctx, int p4, int p5, float p6, int p7, int p8, int p9)
{
    Probe a;
    Event_DispatchIfListening(srcA, &a, ctx);
    Probe b;
    Event_DispatchIfListening(srcB, &b, ctx);
    if (a.index == -1 || b.index == -1) return false;
    Body* body = &groups[a.group].bodies[a.index];
    return body->Sweep(&a, &b, p4, p5, p6, p7, p8, p9);
}
