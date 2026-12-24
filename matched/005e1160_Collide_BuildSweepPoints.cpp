// STATUS: MATCH
// DOES: [Debug] Makes the lines that show a drop of an AI character on the AI map.
// NAME: AIMapDebug_DrawDrop
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vtx { Vec3 pos; unsigned color; };
struct V16 { void push_back(const Vtx& v); };
struct Ent { char pad[0x40]; float r; char pad2[0x5c - 0x44]; };
struct Tbl { Ent* e; };
struct GameG { char pad[0x3c0]; Tbl* t; };
extern GameG* DAT_01279d80;
struct Node { char pad[0x14]; Vec3 pos; };
struct PtList { Vec3* data; int count; };

struct Sweeper {
    int pad0;
    int mode;
    void Build(const Node* a, const Node* b, const PtList* pts, V16* out);
};

__forceinline void AddTwice(V16* out, const Vec3& v, float r) { Vtx q; q.pos = v; q.pos.y += r; out->push_back(q); out->push_back(q); }

// FUNCTION: 005e1160
void Sweeper::Build(const Node* a, const Node* b, const PtList* pts, V16* out)
{
    Ent* tbl = DAT_01279d80->t->e;
    int m = mode;
    float r = tbl[(m == 1 || m == 4 || m == 3) ? 1 : 0].r;
    {
    Vtx p;
    p.color = 0xff7b68ee;
    p.pos = a->pos; p.pos.y += r;
    out->push_back(p);
    }
    for (int i = 0; i < pts->count; i++) {
        AddTwice(out, pts->data[i], r);
    }
    {
    Vtx e;
    e.pos = b->pos; e.pos.y += r;
    out->push_back(e);
    }
}
