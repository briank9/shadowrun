// STATUS: MATCH
// DOES: [AI] Rates the cover at a place of the AI map in eight directions and at three heights.
// NAME: gaia::AIMap::CoverBlock::Build
struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline float Center(int i, float f) { return i * f + f * 0.5f; }
struct Cell {
    char pad[0x28];
    unsigned char lv[0x10];
    float Rise(int k, float h) const { return (lv[k] & 0x7f) * h; }
    bool CheckFlags(int a, int b, void* c);
    int MatchFirstKind(int b, void* c);
};
struct Tile { Cell cells[16]; char pad[900 - 16 * 0x38]; };
struct Entry { char pad0[0xc]; float size; float height; char pad14[0xc]; short* idx; char pad24[0x1c];
};
struct Layer { Entry* entries; int n; };
struct Map { char pad[0x18]; Tile* tiles; char pad1c[0x14]; Layer layers[2]; };
struct World { char pad[0x3c0]; Map** map; };
extern World* g_world;
extern int g_kindKey;
void Table_LookupPair8(int k, int* a, int* b);
struct Angle { float value; };
struct Direction { unsigned index; Angle Radians() const; };
struct Phase { unsigned index; Angle Constant() const; };
struct Polar { Angle phase, angle; float radius; };
Vec3 PolarToVec(const Polar&);
struct Profile {
    float radius, height;
    char pad8[0xc];
    float lowerHeight;
    char pad18[0x5c - 0x18];
};
struct Profiles {
    char pad[0x4c];
    Profile profiles[2];
    Profile& For(int type) { int i = (type == 1 || type == 4 || type == 3) ? 1 : 0; return profiles[i]; }
};
struct Context {
    char pad[0x3c0];
    Profiles** slot;
    Profile& For(int type) { Profiles* p = *slot; return p->For(type); }
};
extern Context* g_context;
float ProbeClearance(const Vec3&, const Polar&, int& hit);

void Angle_SubmitWithFloats(int index, int phase, Vec3* originPtr, int type, int* out)
{
    const Vec3& origin = *originPtr; unsigned& result = *(unsigned*)out;
    Direction dir = {index};
    Phase ph = {phase};
    Angle angle = dir.Radians();
    Angle base = ph.Constant();
    Polar forward, side;
    const Profile& forwardProfile = g_context->For(type);
    float radius = forwardProfile.radius;
    forward.angle.value = angle.value;
    angle.value = (float)(angle.value + (double)1.5707964f);
    forward.phase.value = base.value;
    forward.radius = (float)(radius * 8.0);
    const Profile& sideProfile = g_context->For(type);
    side.angle.value = angle.value;
    side.phase.value = base.value;
    side.radius = (float)(sideProfile.radius * 0.5);
    angle.value = (float)(angle.value - (double)3.1415927f);

    bool blocked[2] = {false, false};
    float score[2] = {0.0f, 0.0f};
    for (int i = 0; i < 2; ++i) {
        int hits = 0;
        float height = g_context->For(type).height;
        if (i == 1) height = g_context->For(type).lowerHeight;
        Vec3 pos;
        pos.x = origin.x;
        pos.y = (float)((double)origin.y + height);
        pos.z = origin.z;
        int hit;
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        pos.y = (float)(height * (double)0.6f + origin.y);
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        Vec3 left = PolarToVec(side);
        pos.x = (float)((double)origin.x + left.x);
        pos.y = (float)((double)origin.y + left.y + height * (double)0.8f);
        pos.z = (float)((double)origin.z + left.z);
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        Vec3 right = PolarToVec(side);
        pos.x = (float)((double)origin.x + right.x);
        pos.y = (float)((double)origin.y + right.y + height * (double)0.8f);
        pos.z = (float)((double)origin.z + right.z);
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        score[i] = (float)(score[i] * 0.25);
        if (hits >= 2) blocked[i] = true;
    }
    int best = (double)score[0] < score[1] ? 1 : 0;
    int rating = (int)(score[best] + 0.5);
    unsigned flags = (blocked[best] ? 1 : 0) | (best << 1);
    unsigned shift = index * 4;
    result = (result & ~(15u << shift)) | (((flags << 2) | rating) << shift);
}
struct Req { int type; int entry; int sub; int cell; int pad; Vec3 pos; };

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
    float x = Center(a, f);
    float z = Center(b, f);
    Vec3 v(x, 0.0f, z);
    Vec3 base(p->pos);
    v += base;
    v.y += c->Rise(k, e->height);
    for (int row = 0; row < 3; row++) {
        int* o = out + row;
        for (int col = 0; col < 8; col++)
            Angle_SubmitWithFloats(col, row, &v, p->type, o);
    }
}
