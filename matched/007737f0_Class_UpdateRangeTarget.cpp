// STATUS: MATCH
// DOES: [AI] Scores the two equipped items by target distance, their range and remaining fraction; returns 1 when item 1 beats item 0.
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3 operator-(const Vec3& b) const {
        Vec3 v;
        v.x = x-b.x;
        v.y = y-b.y;
        v.z = z-b.z;
        return v;
    }
    float Length() const;
    float LengthSquared() const;
};
struct Range {
    float low, high;
    Range();
    Range& operator=(const Range& other) { low = other.low; high = other.high; return *this; }
    float InverseLerpClamped(const float&) const;
};
struct ClassInfo { bool IsA(ClassInfo*); };
extern ClassInfo* g_type;
struct Context {
    char pad0[8];
    ClassInfo* type;
    char padc[0x48-0xc];
    Vec3 point;
    const Vec3& Point() const { return point; }
};
struct State { char pad0[0xa8]; int mode; };
extern State* g_state;

namespace sr { struct srAI; }
struct Owner {
    char pad[0x388];
    int state;
    const Vec3& Point(sr::srAI*, const Vec3&);
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
    unsigned value;
    __forceinline Owner* Get() {
        volatile HandleEntry* p = &g_HandleTable[value & 0xffff];
        Owner* o = p->obj;
        unsigned t = p->tag;
        unsigned h = value;
        volatile HandleEntry e;
        e.obj = o;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = h;
        if (a == b) return e.obj;
        return 0;
    }
};

struct Position { char pad0[0x24]; Vec3 pos; };
struct Dist { char pad0[12]; float squared; };
struct Target {
    char pad0[0x298];
    float distance, squared;
    char pad2a0[0x2ae-0x2a0];
    bool cached;
    char pad2af[0x440-0x2af];
    bool flag440;
    char pad441[5];
    bool flag446;
    char pad447[0x46c-0x447];
    int category;
    char pad470[0x4d4-0x470];
    bool flag4d4;
    Dist* Active();
    float Distance() {
        if (cached) return distance;
        distance = sqrtf(squared);
        cached = true;
        return distance;
    }
};
struct Candidate {
    char pad0[0x4c8];
    int penalty;
    int pad4cc;
    bool locked;
    char pad4d1[0x548-0x4d1];
    unsigned flags;
    float weight;
    char pad550[0x10];
    Range distance;
    char pad568[0x18];
    Range fraction;
};
struct Body {
    char pad0[0x178];
    int state;
    char pad17c[0x254-0x17c];
    Candidate* items[2];
    int pad25c;
    int count[2];
    int maximum[2];
    int reserve[2];
    int pad278[2];
    Range intervals[2];
    char pad290[8];
    float field298;
    bool special[2];
    bool pad29e;
    bool disabled;
    char pad2a0[0x321-0x2a0];
    bool recent[2];
    Range GetInterval(int i) const { return intervals[i]; }
};
struct PathPoint { char pad0[0x14]; Vec3 pos; };
struct Path { bool Active(); PathPoint* Get(); };

namespace sr {
struct srAI {

  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
  virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
  virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
  virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
  virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
  virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
  virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
  virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
  virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
  virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
  virtual void v112(); virtual void v113(); virtual void v114(); virtual Position* GetPosition();
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123();
  virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
  virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131();
  virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135();
  virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147();
  virtual void v148(); virtual Target* GetTarget(bool); virtual void v150(); virtual void v151();
  virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155();
  virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159();
  virtual void v160(); virtual Handle* GetHandle();
    char pad8[0x30-8];
    double time;
    char pad38[0xec-0x38];
    Context* context;
    char padf0[0x1d8-0xf0];
    Body* body;
    char pad1dc[0x420-0x1dc];
    double lastUpdate;
    Path* GetPath();
    bool CheckTarget(Target*,float,bool);
    int UpdateRangeTarget();
};
}

// FUNCTION: 007737f0
int sr::srAI::UpdateRangeTarget() {
    bool usePoint = false;
    Owner* owner = GetHandle()->Get();
    Target* target = 0;
    bool checked = false;
    if (g_state->mode == 2) return 0;
    float distance;
    if (owner && context && owner->state == 4 && context->type->IsA(g_type)) {
        usePoint = true;
        const Vec3& point = owner->Point(this, context->Point());
        Position* q = GetPosition();
        distance = (point - q->pos).Length();
    } else {
        target = GetTarget(true);
        if (!target) return 0;
        distance = target->Distance();
        checked = CheckTarget(target, 8.0f, true);
    }
    if (lastUpdate + 1.0 > time) return 0;
    Body* b = body;
    if (!b->items[1] || b->disabled || !b->items[0] || b->items[0]->locked) return 0;
    Range intervals[2], ranges[2];
    ranges[0] = b->items[0]->distance;
    ranges[1] = b->items[1]->distance;
    intervals[0] = b->GetInterval(0);
    intervals[1] = b->GetInterval(1);
    int penalties[2];
    penalties[0] = b->items[0]->penalty;
    penalties[1] = b->items[1]->penalty;
    float score[2];
    score[0] = score[1] = 0.0f;
    for (int i = 0; i < 2; ++i) {
        if (b->special[i]) {
            if (distance < 5.0f) score[i] += 3000.0f;
            else if (distance < 10.0f)
                score[i] += (10.0f - (distance - 10.0f)) / 10.0f * 1000.0f + 1000.0f;
            else score[i] += 1000.0f;
            score[i] += 500.0f;
            if (!usePoint) {
                if (target->flag440 && target->flag4d4 && distance > 10.0f) score[i] /= 10.0f;
                if (target->category == 8 || target->category == 9) score[i] /= 10.0f;
            }
            score[i] *= b->items[i]->weight;
        } else {
            if (distance <= ranges[i].high && distance >= ranges[i].low) {
                score[i] += 1000.0f;
                float f = (distance - ranges[i].low) / (ranges[i].high - ranges[i].low);
                if (f >= 0.0f && f <= 1.0f) {
                    score[i] += 1000.0f;
                    if (f < 0.5f) score[i] += (0.5f - f) * 1000.0f;
                    else score[i] += (f - 0.5f) * 1000.0f;
                } else if (f < 0.0f) score[i] += 750.0f;
                else score[i] += 500.0f;
            }
            Candidate* item = b->items[i];
            if (item) {
                float fraction = (float)(b->reserve[i] + b->count[i]) / (float)b->maximum[i];
                score[i] += item->fraction.InverseLerpClamped(fraction) * 1000.0f;
                if (fraction == 0.0f) score[i] = 0.0f;
                score[i] *= item->weight;
                if ((checked || (target && target->flag446)) && (item->flags & 16))
                    score[i] /= 10.0f;
            } else score[i] = 0.0f;
            if (!target && body->state != 1 && GetPath()->Active()) {
                Position* p = GetPosition();
                PathPoint* q = GetPath()->Get();
                if ((q->pos - p->pos).LengthSquared() > 400.0f)
                    score[i] /= float(penalties[i] + 1);
            }
        }
        if (b->recent[i] && time > (float)(b->field298 == 0.0f) + 0.5f &&
            target && !target->flag446 && target->Active()->squared < 225.0f)
            score[i] *= 0.5f;
    }
    if (time - lastUpdate < 9.0) score[0] *= (float)(10 - int(time - lastUpdate));
    if (score[0] < score[1] * 0.9f) return 1;
    return 0;
}
