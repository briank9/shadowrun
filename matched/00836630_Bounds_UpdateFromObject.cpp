// STATUS: MATCH
// DOES: [AI] Sends a bot on guard to its place or to a point around it and picks the time of the next move.
// NAME: sr::State_Guard::StartMove
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    static const Vec3& Invalid() {
        const float max = 3.402823466e+38F;
        static Vec3 invalid(max, max, max);
        return invalid;
    }
};
struct Body { char pad[0x24]; Vec3 pos; };
struct MoveData {
    int x;
    int a, b, c, d, e;
    MoveData() : a(0), b(0), c(0), d(0), e(0) {}
    ~MoveData();
};
struct Handle { int id; };
struct Move {
    void Start(const Vec3&, const Vec3&, int, const Handle&, MoveData*, float, int, int, int);
};
#define FOUR(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define SIXTEEN(n) FOUR(n##0) FOUR(n##1) FOUR(n##2) FOUR(n##3)
struct Object {
    SIXTEEN(v0) SIXTEEN(v1) SIXTEEN(v2) SIXTEEN(v3)
    SIXTEEN(v4) SIXTEEN(v5) SIXTEEN(v6)
    virtual void v112(); virtual void v113(); virtual void v114();
    virtual Body* GetBody();
    SIXTEEN(v8)
    virtual Handle GetHandle();
    SIXTEEN(v9) FOUR(x10)
    virtual void v153(); virtual void v154();
    virtual void Fill(MoveData*);
    char pad08[0x28];
    double time;
    Move* GetMove();
};

struct HandleEntry { Object* ptr; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Object* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Object* ptr = q->ptr;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.ptr = ptr;
    unsigned check = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = check;
    if (a == b) return entry.ptr;
    return 0;
}

int Rand_NextWord();
extern const float g_randomScale;
inline float RandUnit() { return (float)(Rand_NextWord() & 0xffffff) * g_randomScale; }
struct Range {
    float min, max;
    float Lerp(float r) const { return (max - min) * r + min; }
};

namespace sr {
struct State_Guard {
    char pad[0x20];
    unsigned handle;
    char pad24[0x20];
    Vec3 target;
    char pad50[0x14];
    float distance;
    Range delay;
    char pad70[0x14];
    float next;
    void UpdateBounds();
};

// FUNCTION: 00836630
void State_Guard::UpdateBounds()
{
    Object* actor = Resolve(handle);
    MoveData data;
    actor->Fill(&data);
    if (target == Vec3::Invalid()) {
        Body* body = actor->GetBody();
        Vec3& dst = target;
        dst.x = body->pos.x;
        dst.y = body->pos.y;
        dst.z = body->pos.z;
    }
    if (distance == 0.0f) {
        Body* body = actor->GetBody();
        actor->GetMove()->Start(body->pos, target, 6, actor->GetHandle(), &data, 0.0f, 0, 0, 0);
    } else {
        Body* body = actor->GetBody();
        actor->GetMove()->Start(body->pos, target, 7, actor->GetHandle(), &data, distance, 0, 0, 0);
        Range interval = delay;
        float r = RandUnit();
        double now = actor->time;
        next = interval.Lerp(r) + (float)now;
    }
}
}
