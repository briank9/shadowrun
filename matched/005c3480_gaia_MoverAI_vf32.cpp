// STATUS: MATCH
// DOES: [AI] Per-frame update of the AI of a character: checks its path, tries to get free when it is stuck and steers it.
// NAME: gaia::MoverAI::Update
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    bool NearEqual(const Vec3&, const Vec3&);
};
extern const float g_zero;
inline const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
const Vec3& GetMax();
const Vec3& GetOrigin();
const Vec3& GetDefault();
int Rand_NextWord();
struct Point { char pad[0x24]; Vec3 pos; };
struct Target { Point* GetPoint(); };
struct Owner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual void Update();
};
struct Collection {
    int pad, a, b, c, d, e;
    Collection() : a(0), b(0), c(0), d(0), e(0) {}
    ~Collection();
};
struct Path {
    volatile int active;
    char pad04[0x48 - 4];
    int count;
    bool Check(const Vec3&, const Vec3&, Collection&, bool*);
    void Reset();
    bool ReadyForInput();
};
struct Actor {
    char pad[0x100];
    Vec3 velocity;
    char pad10c[0x178 - 0x10c];
    int type;
    void SetVector(const Vec3&);
    void UpdateTimeout();
};
struct Registry { bool GetFlagByType(int); };
struct World { char pad[0x3c0]; Registry* registry; };
extern World* g_world;
struct Event { int pad, id, a, b; void* sender; };
extern Event* g_event;

namespace gaia {
struct AI {
    virtual void v00();
    void vf32();
};
struct MoverAI : AI {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D();
    virtual void Post(Event*); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D();
    virtual void v2E(); virtual void v2F(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual bool IsBlocked(); virtual void v38(); virtual void v39(); virtual void v3A();
    virtual void v3B(); virtual void v3C(); virtual void v3D(); virtual void v3E();
    virtual void v3F(); virtual void v40(); virtual void v41();
    virtual bool IsActive(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D();
    virtual void v5E(); virtual void v5F(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v6A(); virtual void v6B(); virtual void v6C(); virtual void v6D();
    virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72();
    virtual Point* Location(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78();
    virtual void Move(const Vec3&); virtual void v7A(); virtual void v7B(); virtual void v7C();
    virtual void v7D(); virtual void v7E(); virtual void v7F(); virtual void v80();
    virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88();
    virtual void v89(); virtual void v8A(); virtual void v8B(); virtual void v8C();
    virtual void v8D(); virtual void v8E(); virtual void v8F(); virtual void v90();
    virtual void v91(); virtual void v92();
    virtual Target* GetTarget(int); virtual void v94(); virtual void v95(); virtual void v96();
    virtual void v97(); virtual void v98(); virtual void v99(); virtual void v9A();
    virtual void Collect(Collection&);
    char pad04[0x38 - 4];
    bool dirty;
    char pad39[0xb0 - 0x39];
    int pending;
    char padB4[0x180 - 0xb4];
    Owner* owner;
    char pad184[0x1cd - 0x184];
    bool stuck;
    Path* volatile path;
    int pad1d4;
    Actor* actor;
    char pad1dc[0x224 - 0x1dc];
    float remaining;

    __forceinline bool Check(const Vec3& target, Collection& nodes) {
        Point* point = Location();
        return path->Check(point->pos, target, nodes, &stuck);
    }
    __forceinline bool CanMove() const { int id = actor->type; return g_world->registry->GetFlagByType(id); }
    __forceinline bool AtRest(Vec3& velocity, const Vec3& tolerance) {
        return velocity.NearEqual(GetOrigin(), tolerance);
    }
    float Elapsed();
    void vf32();
    __forceinline void Reset(int id) {
        path->Reset();
        Event* msg = g_event;
        msg->id = id;
        msg->a = 0;
        msg->b = 0;
        msg->sender = this;
        Post(msg);
    }
};

// FUNCTION: 005c3480
void MoverAI::vf32() {
    if (!IsBlocked())
        Move(Zero());
    if (IsActive()) {
        dirty = false;
        if (remaining > Elapsed())
            remaining -= Elapsed();
        else
            remaining = 0;
        owner->Update();
        if (!IsBlocked() && g_world && CanMove() && pending <= 0) {
            Collection nodes;
            Collect(nodes);
            Vec3 position = GetMax();
            if (GetTarget(1))
            {
                Point* point = GetTarget(1)->GetPoint();
                position = point->pos;
            }
            Path* current = path;
            if (current->active) {
                if (path->count && !Check(position, nodes)) {
                    Reset(7);
                    if (stuck) {
                        if (AtRest(actor->velocity, Vec3(0.1f, 0.3f, 0.1f))) {
                            Reset(7);
                            int z = Rand_NextWord() % 4;
                            int x = Rand_NextWord() % 4 - 2;
                            Actor* body = actor;
                            Vec3 offset(float(x), 0.3f, float(z - 2));
                            body->SetVector(offset);
                            Move(offset);
                        }
                    }
                } else if (actor->velocity.x > 0.5f || actor->velocity.z > 0.5f) {
                    stuck = false;
                }
            }
            if (path->ReadyForInput())
                Reset(6);
            if (!path->count)
                Move(GetDefault());
        }
    } else if (!IsBlocked() && actor) {
        actor->UpdateTimeout();
    }
    AI::vf32();
}
}
