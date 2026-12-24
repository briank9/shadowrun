// STATUS: MATCH
// DOES: [Effects] Moves the ends of tracer and beam lines along with the body parts they are fixed to.
// NAME: sr::SegmentSet::UpdateAttachedEnds
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    bool IsEqual(const Vec3& o, int eps) const;   // 0x4a8f40
};
int GetEpsilon();   // 0x4a8f00

struct Xform {
    char pad_0[0x24];
    Vec3 pos;
};
struct Bone {
    Xform* GetXform();   // 0x518210
};
struct Model {
    char pad_0[0x158];
    Bone** bones;
};
struct Hnd {
    int h;
    Model* Get();   // 0x7279f0
};

struct Anchor {
    float time;
    Vec3 b;
    Vec3 a;
    Hnd h1;
    Hnd h2;
    int idx1;
    int idx2;
};

struct AnchorOwner {
    char pad_0[0xec];
    int cur;
    char pad_f0[0xf8 - 0xf0];
    Anchor* anchors;
    void UpdateA(int first, int count, const Vec3* p);   // 0x885ef0
    void UpdateB(int first, int count, const Vec3* p);   // 0x885fb0
    void UpdateAnchorPoints(int i, float t);
};

// FUNCTION: 00886390
void AnchorOwner::UpdateAnchorPoints(int i, float t) {
    Anchor* e = &anchors[i];
    if (e->time < t) return;
    cur = i;
    Model* m = e->h1.Get();
    if (m && e->idx1 > -1) {
        Vec3 p(m->bones[e->idx1]->GetXform()->pos);
        if (!e->a.IsEqual(p, GetEpsilon())) {
            e->a = p;
            UpdateA(i * 6, 6, &p);
        }
    }
    m = e->h2.Get();
    if (m && e->idx2 > -1) {
        Vec3 p(m->bones[e->idx2]->GetXform()->pos);
        if (!e->b.IsEqual(p, GetEpsilon())) {
            e->b = p;
            UpdateB(i * 6, 6, &p);
        }
    }
}
