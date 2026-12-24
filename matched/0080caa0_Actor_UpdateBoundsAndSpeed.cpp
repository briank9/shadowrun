// STATUS: MATCH
// DOES: [AI] Sends a guarding bot to its target or to a random spot around the place it guards.
// NAME: sr::Bot_Guard::StartMove
extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    static const Vec3& Zero() {
        static Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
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
const Vec3& GetInvalid();
struct Area {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};
Area* CreateArea(int);
struct Goal {
    char pad[0xe0];
    Body first, second;
    char pad140[0x304];
    bool flag;
    bool UseFirst();
};
struct Config { char pad[0x1e3]; bool special; };
struct Move {
    void Start(const Vec3&, const Vec3&, int, const Handle&, MoveData*, float, int, Area*, int);
};
#define FOUR(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define SIXTEEN(n) FOUR(n##0) FOUR(n##1) FOUR(n##2) FOUR(n##3)
struct Object {
    SIXTEEN(v0) SIXTEEN(v1) SIXTEEN(v2) SIXTEEN(v3)
    SIXTEEN(v4) SIXTEEN(v5) FOUR(v60) virtual void v100(); virtual void v101();
    virtual const unsigned& GetOther();
    FOUR(v61) FOUR(v62) virtual void v111();
    virtual void v112(); virtual void v113(); virtual void v114();
    virtual Body* GetBody();
    FOUR(v80) FOUR(v81) FOUR(v82)
    virtual bool CanMove(); virtual void v129(); virtual void v130(); virtual void v131();
    virtual Handle GetHandle();
    FOUR(v90) FOUR(v91) FOUR(v92) virtual void v145(); virtual void v146(); virtual void v147();
    virtual Goal* GetGoal(); FOUR(x10)
    virtual void v153(); virtual void v154();
    virtual void Fill(MoveData*);
    virtual void FillExtra(MoveData*);
    char pad08[0x28];
    double time;
    char pad38[0x1a0];
    Config* config;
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

struct Range { float low, high; };
float RandomRange(Range);

struct State {
    char pad[0x20];
    unsigned handle;
    char pad24[0x1c];
    float distance;
    Range delay;
    Vec3 target;
    char pad58[8];
    float next;

    void UpdateBoundsAndSpeed();
};

// FUNCTION: 0080caa0
void State::UpdateBoundsAndSpeed()
{
    Object* actor = Resolve(handle);
    MoveData data;
    actor->Fill(&data);
    actor->FillExtra(&data);
    actor->GetBody();
    Object* other = Resolve(actor->GetOther());
    Config* config = actor->config;
    if (config->special) {
        Goal* goal = actor->GetGoal();
        if (goal) {
            Body& dst = goal->UseFirst() || goal->flag ? goal->first : goal->second;
            Body* body = actor->GetBody();
            actor->GetMove()->Start(body->pos, dst.pos, 7, actor->GetHandle(), &data, 0.0f, 0, 0, 0);
        }
    } else if (other && other->CanMove()) {
        Area* area = CreateArea(4);
        Body* body = actor->GetBody();
        actor->GetMove()->Start(body->pos, target, 3, actor->GetHandle(), &data, distance, 0, area, 0);
        double now = actor->time;
        next = RandomRange(delay) + (float)now;
        area->Release();
    } else {
        if (target == Vec3::Invalid()) {
            Body* body = actor->GetBody();
            Vec3& dst = target;
            dst.x = body->pos.x;
            dst.y = body->pos.y;
            dst.z = body->pos.z;
            if (target == Vec3::Zero()) {
                const Vec3& v = GetInvalid();
                dst.x = v.x;
                dst.y = v.y;
                dst.z = v.z;
            }
            if (target == Vec3::Invalid()) return;
        }
        if (distance == 0.0f) {
            Body* body = actor->GetBody();
            actor->GetMove()->Start(body->pos, target, 6, actor->GetHandle(), &data, 0.0f, 0, 0, 0);
        } else {
            Body* body = actor->GetBody();
            actor->GetMove()->Start(body->pos, target, 7, actor->GetHandle(), &data, distance, 0, 0, 0);
            double now = actor->time;
            next = RandomRange(delay) + (float)now;
        }
    }
}
