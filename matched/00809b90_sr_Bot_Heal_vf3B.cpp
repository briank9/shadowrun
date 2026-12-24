// STATUS: MATCH
// DOES: [AI] Rates how much a hurt bot wants to go to a healing place such as a Tree of Life: not while the artifact is being fought over near a base.
// NAME: sr::Bot_Heal::GetDesire
struct Vec3 {
    float x, y, z;
    float Length() const;
};
float Vec3_DistanceAbsY(const Vec3& a, const Vec3& b);
__declspec(noalias) const Vec3& Vec3_GetFloatMaxStatic();
struct Transform {
    char pad_0[0x24];
    Vec3 pos;
};
struct Area {
    Vec3 Front();
    Vec3 ComputeMaxExtent();
};
struct AreaManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
    virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
    virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d();
    virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c();
    virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
    virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90();
    virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v9a();
    virtual void v9b(); virtual void v9c(); virtual void v9d(); virtual Area* Lookup(const unsigned& id);
};
extern AreaManager* g_areaManager;
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual bool Valid();
    char pad_4[0x144 - 4];
    unsigned id;
    bool Flag443();
};
struct Owner {
    char pad_0[0x138];
    float health, maxHealth;
    char pad_140[0x17f - 0x140];
    bool flag17f;
    char pad_180[0x1e3 - 0x180];
    bool flag1e3;
};
struct Status {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
};
extern const float g_two;
struct PositionInfo { int fields[9]; };
struct Positions {
    int field0;
    PositionInfo *first, *last, *end;
    int d, e;
    Positions() : first(0), last(0), end(0), d(0), e(0) {}
    ~Positions();
    unsigned size() const { if (first == 0) return 0; return last - first; }
};
struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
    virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual const unsigned& GetId(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
    virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d();
    virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual Transform* GetTransform(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c();
    virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
    virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90();
    virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual Target* GetTarget(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v9a();
    virtual void v9b(); virtual void Fill(Positions*);
    char pad_8[0x30 - 8];
    double time;
    char pad_38[0x180 - 0x38];
    Status* status;
    char pad_184[0x1d8 - 0x184];
    Owner* owner;
    float ScaleIfActive(void*, float, const Vec3&);
};
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Actor* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct Bot_Heal {
    char pad_0[0x20];
    unsigned handle;
    char pad_24[4];
    bool active;
    float weight;
    char pad_30[0x10];
    bool flag40, flag41;
    float start, bonus;
    double lastTime;
    double vf3B();
};

// FUNCTION: 00809b90
double Bot_Heal::vf3B() {
    Actor* actor = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Owner* owner = actor->owner;
    if (owner->health == owner->maxHealth) {
        flag40 = false;
        return 0.0f;
    }
    double currentTime = actor->time;
    if (start + 3.0f > (float)currentTime) return 0.0f;
    if (owner->flag1e3) {
        AreaManager* manager = g_areaManager;
        Area* area = manager->Lookup(actor->GetId());
        if (area) {
            Transform* t = actor->GetTransform();
            if (Vec3_DistanceAbsY(t->pos, area->Front()) - area->ComputeMaxExtent().Length() < 30.0f)
                return 0.0f;
        }
    }
    Target* target = actor->GetTarget();
    if (target && target->Valid() && target->Flag443()) {
        Area* area = g_areaManager->Lookup(target->id);
        if (area) {
            Vec3 pos = area->Front();
            Transform* t = actor->GetTransform();
            if (Vec3_DistanceAbsY(t->pos, pos) - area->ComputeMaxExtent().Length() < 30.0f)
                return 0.0f;
        }
    }
    double score;
    {
        Positions positions;
        actor->Fill(&positions);
        if (positions.size() == 0U) {
            flag40 = true;
            return 0.0f;
        }
        if (owner->flag17f && !actor->status->Check(g_two)) {
            flag40 = false;
            score = weight * 2.0f;
        } else {
            double now = actor->time;
            if (now < lastTime + 2.0) return 0.0f;
            if (active && (flag40 == true || flag41 == true)) return 0.0f;
            float factor = weight;
            score = actor->ScaleIfActive(this,
                        (1.0f - owner->health / owner->maxHealth + bonus) * factor,
                        Vec3_GetFloatMaxStatic());
        }
    }
    return score;
}
}
