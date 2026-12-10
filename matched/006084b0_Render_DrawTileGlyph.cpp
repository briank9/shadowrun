// STATUS: 67.0% float block after Table_LookupPair8 scheduled differently (x/z interleave, half computed late)
struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
};
struct Cell {
    char pad[0x28];
    unsigned char lv[0x10];
    bool CheckFlags(int a, int b, void* c);
    int MatchFirstKind(int b, void* c);
};
struct Tile { Cell cells[16]; char pad[900 - 16 * 0x38]; };
struct Entry { char pad0[0xc]; float size; float height; char pad14[0xc]; short* idx; char pad24[0x1c]; };
struct Layer { Entry* entries; int n; };
struct Map { char pad[0x18]; Tile* tiles; char pad1c[0x14]; Layer layers[2]; };
struct World { char pad[0x3c0]; Map** map; };
extern World* g_world;
extern int g_kindKey;
void Table_LookupPair8(int k, int* a, int* b);
void Angle_SubmitWithFloats(int col, int row, Vec3* v, int type, int* out);
struct Req { int type; int entry; int sub; int cell; int pad; Vec3 pos; };

inline float Center(int i, float f) { return i * f + f * 0.5; }
struct Glyph {
    int out[3];
    void Draw(Req* p);
};

// FUNCTION: 006084b0
void Glyph::Draw(Req* p)
{
    int t = p->type;
    int ei = p->entry;
    Map* m = *g_world->map;
    int li = (t == 1 || t == 4 || t == 3) ? 1 : 0;
    Entry* e = &m->layers[li].entries[ei];
    short ti = e->idx[p->sub];
    float f = e->size;
    Cell* c = &m->tiles[ti].cells[p->cell];
    if (!c->CheckFlags(0x10, 0xff3, &g_kindKey))
        return;
    int k = c->MatchFirstKind(0xff3, &g_kindKey);
    int a, b;
    Table_LookupPair8(k, &a, &b);
    Vec3 base(p->pos.x, p->pos.y + 0.0, p->pos.z);
    Vec3 v;
    v.x = (float)(a * f + f * 0.5) + base.x;
    v.z = base.z + (float)(b * f + f * 0.5);
    v.y = (float)((c->lv[k] & 0x7f) * e->height) + base.y;
    int* o = out;
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 8; col++)
            Angle_SubmitWithFloats(col, row, &v, p->type, o);
        o++;
    }
}
