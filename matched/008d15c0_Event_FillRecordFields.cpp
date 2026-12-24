// STATUS: MATCH
// DOES: [AI] Fills the shared message that warns the bots of a dangerous place, with radius and team (message kind 20).
// NAME: DangerMessage_Fill
struct Vec3 { float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Handle {
    unsigned h;
    Handle(int v);
};
struct Rec {
    float a;
    Vec3 v;
    float b;
    int c;
    char d;
    Handle h;
    Rec() : h(0xff) {}
};
struct EventBuf {
    int pad0;
    int type;
    int x;
    int y;
    Rec rec;
};
extern EventBuf* g_eventBuf;

// FUNCTION: 008d15c0
void Event_FillRecordFields(float a, const Vec3* v, float b, int c, char d, const Handle* h, int x, int y)
{
    Rec r;
    r.a = a;
    r.v = *v;
    r.b = b;
    r.c = c;
    r.d = d;
    r.h = *h;
    EventBuf* e = g_eventBuf;
    e->type = 0x14;
    e->x = x;
    e->y = y;
    e->rec = r;
}
