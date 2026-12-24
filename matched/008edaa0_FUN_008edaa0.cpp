// STATUS: MATCH
// DOES: [Combat] Works out the damage for one object by friend or foe, body material, distance and difficulty, and applies the hit.
// NAME: sr::Damage::ApplyToObject
struct Actor;
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& p) { x=p.x; y=p.y; z=p.z; return *this; }
};
struct Pair { int lo, hi; };
struct Tags { Pair a, b; };
struct Hit {
    Tags tags;
    Vec3 point, direction;
    float amount;
    int type;
    Actor* owner;
    float first, second;
    unsigned key;
    bool flag50, flag49, flag51, flag52;
    float factor;
    int mode;
    float extra;
    Hit();                                                  // 008eb190
};
struct Profile {
    char pad0[0xc];
    float nearLow, nearHigh, farLow, farHigh;
    float farValue, nearValue, first, second;
    int* data; int numData;
    int* keys; int count; float* vals;
    char pad40[8];
    Tags normal, alternate;
    bool Contains(unsigned);                                 // 008ef310
    bool Find(int key, float* out);                          // 008ef340
};
inline bool Profile::Find(int key, float* out) {
    int n = count;
    int i = 0;
    if (n > 0) {
        int* p = keys;
        do {
            if (*p == key) {
                *out = vals[i];
                return true;
            }
            i = i + 1;
            p = p + 1;
        } while (i < n);
    }
    return false;
}
struct ProfileRef { unsigned id; Profile* Get(); };          // 008eb280
struct ProfileArray {
    ProfileRef* data;
    int count;
    int Size() const { return count; }
    ProfileRef& operator[](int i) { return data[i]; }
};
struct Type { bool IsAncestorOf(Type*); };                   // 00488ca0
extern Type *g_bipedType, *g_damageType;
struct Team {
    int value;
    Team(int);                                               // 004e8df0
    int Compare(const Team&);                                // 004ea140
};
#define V2(n) virtual void n##a(); virtual void n##b();
#define V4(n) V2(n##a) V2(n##b)
#define V8(n) V4(n##a) V4(n##b)
#define V16(n) V8(n##a) V8(n##b)
#define V32(n) V16(n##a) V16(n##b)
struct Controller {
    V32(v00)
    virtual bool IsSpecial();
    V32(v21) V8(v41) virtual void v49();
    virtual bool Test(Actor*);
    void Mark(Actor*);                                       // 00782340
};
struct Settings {
    V32(v00) V2(v20) virtual void v22();
    virtual float Value(int, const Team&);
};
extern Settings* g_settings;
struct StateRef { unsigned id; void* Get(); };               // 0071eba0
struct ControllerRef { unsigned id; Controller* Get(); };    // 0071eac0
struct ActorRef { unsigned id; Actor* Get(); };              // 004f1460
struct Actor {
    V32(v00) V32(v20) V32(v40) V8(v60) V4(v68) V2(v6c) virtual void v6e();
    virtual bool Apply(void*, Hit&);
    virtual void Finish(void*, Hit&);
    virtual bool ApplyAlt(void*, Hit&);
    V8(v72) V2(v7a) virtual void v7c();
    virtual float ScaleA();
    virtual float ScaleB();
    virtual void v7f();
    virtual float ScaleC();
    V32(v81) V2(va1)
    virtual bool Test(Actor*);
    V4(va4) V2(va8) virtual void vaa();
    virtual bool Check();
    V2(vac)
    virtual bool AddAlt(float, bool);
    virtual void vaf();
    virtual bool Add(float, bool, bool);

    int id;
    Type* type;
    char padc[0x10];
    StateRef state;
    char pad20[0x60];
    Team team;
    ActorRef actor;
    char pad88[0xbb8-0x88];
    bool disabled;
    char padbb9[7];
    int count;
    char padbc4[0xf90-0xbc4];
    ControllerRef controller;

    bool Eligible();                                         // 007ae460
    bool Active();                                           // 007ade20
    bool Inactive();                                         // 007ade90
    bool IsBiped() { return type->IsAncestorOf(g_bipedType); }
};
#undef V32
#undef V16
#undef V8
#undef V4
#undef V2

bool CheckPath(Actor*, Actor*, const Vec3&, const Vec3&);    // 008ecb40
float Math_LerpRandom(float, float);                         // 004b2450
extern const float g_one;

namespace sr {
struct Damage {
    char pad0[0x40];
    bool checkPath, applyAlt, addAlt, skipOwner, skipOther, skipSame, skipDifferent;
    bool skipActive, skipInactive, flag49, forceApply, forceAdd, allowAdd;
    bool ignoreA, ignoreB, ignoreC, flag50, flag51, flag52, addFlag;
    char pad54;
    bool mark;
    char pad56[2];
    float alternateScale;
    float scale1, scale2, scale3, extra1, extra2, extra3, factor;
    ProfileRef defaultProfile;
    ProfileArray profiles;
    char pad84[0xc];
    int type;
    bool FUN_008eba60(Actor*, Actor*, int, float, const Vec3&, const Vec3&, const Vec3&, unsigned, int, float, float);
    bool Visit(Actor*, Actor*, int, float, const Vec3&, const Vec3&, const Vec3&, unsigned, unsigned,
               float, float, bool, float, int);
};

// FUNCTION: 008edaa0
bool Damage::Visit(Actor* owner, Actor* obj, int mode, float amount, const Vec3& pos,
                   const Vec3& dir, const Vec3& center, unsigned kind, unsigned key,
                   float weight, float strength, bool fixed, float blend, int configure)
{
    bool regular = false;
    bool special = false;
    if (obj) {
        bool normal = true;
        int count = 1;
        if (obj->IsBiped()) {
            Controller* ctl = obj->controller.Get();
            Actor* actor = obj->actor.Get();
            if (ctl) {
                if (obj->Eligible()) normal = true;
                else normal = ctl->Test(owner);
                if (ctl->IsSpecial()) special = true;
                else regular = true;
            } else if (actor) {
                normal = actor->Test(owner);
                regular = true;
            }
            if (skipInactive && obj->Inactive()) return false;
            if (skipActive && obj->Active()) return false;
            if (obj->disabled) return false;
        }
        if (skipOwner && owner == obj) return false;
        if (checkPath && !CheckPath(owner, obj, dir, center)) return false;
        if (obj->IsBiped()) {
            obj->controller.Get();
            if (type == 0x15) count = ++obj->count;
        }
        Team team(1);
        if (owner) {
            team = owner->team;
            if (skipSame && (team.Compare(obj->team) == 2 || team.Compare(obj->team) == 0)) return false;
            if (skipDifferent && team.Compare(obj->team) == 1) return false;
        }
        if (!obj->type->IsAncestorOf(g_damageType)) {
            FUN_008eba60(owner, obj, mode, amount, pos, dir, center, kind, configure, weight, strength);
            return false;
        }
        void* state = obj->state.Get();
        Profile* base = defaultProfile.Get();
        Profile* profile = base;
        int n = profiles.Size();
        for (int i = 0; i < n; ++i) {
            Profile* candidate = profiles[i].Get();
            if (candidate->Contains(kind)) {
                profile = candidate;
                break;
            }
        }
        if (!profile) return false;
        float keyScale = 1.0f;
        if (base) {
            float value;
            if (base->Find(key, &value)) keyScale = value;
        }
        {
            float value;
            if (profile->Find(key, &value)) keyScale = value;
        }

        Actor* source = 0;
        if (owner && owner->IsBiped()) source = owner;
        if (mark && !normal && obj->IsBiped()) {
            Controller* ctl = obj->controller.Get();
            if (ctl && source) ctl->Mark(source);
        }
        float scale = 1.0f;
        if (!normal) {
            scale = alternateScale;
            if (special && alternateScale > 1.0f && source && !source->Active()) {
                scale = g_settings->Value(0x16, team) * (alternateScale - 1.0f) + 1.0f;
                if (scale < 0.0f) scale = 0.0f;
            }
        }
        if (type == 0x13 && special && source && !source->Active())
            scale *= g_settings->Value(0x17, team);
        float factorMode = 1.0f;
        float extra = 0.0f;
        switch (mode) {
        case 1: case 2: factorMode = scale1; extra = extra1; break;
        case 5: case 6: factorMode = scale3; extra = extra3; break;
        case 3: case 4: factorMode = scale2; extra = extra2; break;
        }
        if (weight < 0.0f) weight = 0.0f;
        else if (weight > 1.0f) weight = 1.0f;
        float high = profile->nearHigh * weight + profile->farHigh * (1.0f - weight);
        float low = profile->nearLow * weight + profile->farLow * (1.0f - weight);
        if (low > high) low = high;
        if (fixed) low = (g_one - blend) * low + high * blend;
        else low = Math_LerpRandom(low, high);
        if (owner && (unsigned short)owner->actor.id) {
            bool player = owner->IsBiped() && owner->Active();
            if (!player) {
                if (regular) low *= g_settings->Value(0, team);
                else if (special) low *= g_settings->Value(1, team);
            } else if (regular) {
                low *= g_settings->Value(0xf, obj->team);
            }
        }
        float first = profile->first * factorMode * strength;
        float second = profile->second * factorMode * strength;
        float add = profile->nearValue * weight + profile->farValue * (1.0f - weight);
        add *= factorMode;
        add *= strength;
        low *= scale;
        low *= factorMode * amount;
        low *= keyScale;
        low *= strength;
        float share = 1.0f / count;
        low *= share;
        if (!ignoreA) low *= obj->ScaleA();
        if (!ignoreB) low *= obj->ScaleB();
        if (!ignoreC) low *= obj->ScaleC();

        Hit hit;
        hit.amount = low;
        hit.point = pos;
        hit.direction = dir;
        hit.flag50 = flag50;
        hit.type = type;
        hit.owner = owner;
        hit.first = first;
        hit.second = second;
        hit.key = key;
        hit.flag51 = flag51;
        hit.flag49 = flag49;
        hit.flag52 = flag52;
        hit.mode = mode;
        hit.extra = extra;
        hit.factor = factor;
        if (normal) {
            hit.tags.a = profile->normal.a;
            hit.tags.b = profile->normal.b;
        }
        else if (!special || !owner || (source && source->Active()) || g_settings->Value(0x16, team) > 0.0f)
        {
            hit.tags.a = profile->alternate.a;
            hit.tags.b = profile->alternate.b;
        }

        bool result = false;
        if (low > 0.0f || forceApply || mode) {
            if (!applyAlt) {
                if (obj->Apply(state, hit)) result = true;
            } else {
                if (obj->ApplyAlt(state, hit) || type == 1) result = true;
            }
        }
        if ((add > 0.0f || forceAdd) && obj->IsBiped()) {
            if (!addAlt) {
                if (allowAdd && obj->Check()) {
                    obj->Add(add, true, addFlag);
                    result = true;
                } else if (obj->Add(add, true, addFlag)) result = true;
            } else {
                if (allowAdd) {
                    obj->AddAlt(add, false);
                    result = true;
                } else if (obj->AddAlt(add, false)) result = true;
            }
        }
        obj->Finish(state, hit);
        FUN_008eba60(owner, obj, mode, amount, pos, dir, center, kind, configure, weight, strength);
        return result;
    }
    return false;
}
}
