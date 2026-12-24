// STATUS: MATCH
// DOES: [Game logic] Returns place and direction of what a script value names: an object, a point, or the average place of a group of characters.
// NAME: gaia::ScriptValue::GetTransform
extern const float g_zero, g_one;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& other) : x(other.x), y(other.y), z(other.z) {}
    static const Vec3& Zero();
};
struct __declspec(align(16)) Transform {
    Vec3 x, y, z, pos;
    __declspec(noinline) Transform(const Vec3& v) {
        const float zero = g_zero, one = g_one;
        x.x = one; x.y = zero; x.z = zero;
        y.x = zero; y.y = one; y.z = zero;
        z.x = zero; z.y = zero; z.z = one;
        pos.x = v.x; pos.y = v.y; pos.z = v.z;
    }
    Transform& operator=(const Transform&);
    Transform(const Transform& other) { *this = other; }
    enum Mode { Identity };
    explicit Transform(Mode) {
        const float one = g_one, zero = g_zero;
        pos.z = zero; pos.y = zero; pos.x = zero;
        z.z = one; z.y = zero; z.x = zero;
        y.z = zero; y.y = one; y.x = zero;
        x.z = zero; x.y = zero; x.x = one;
    }
    Transform() {
        const float zero = g_zero, one = g_one;
        x.x = one; x.y = zero; x.z = zero;
        y.x = zero; y.y = one; y.z = zero;
        z.x = zero; z.y = zero; z.z = one;
        pos.x = zero; pos.y = zero; pos.z = zero;
    }
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Entity {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) virtual void v72();
    virtual const Transform& GetTransform(int index);
    V16(g) V16(h) V4(i) V4(j) virtual void v114();
    virtual const Transform& WorldTransform();
    Transform local;
    Vec3 AverageActiveNodes();
    Vec3 AverageList();
    Vec3 AverageActivePoints();
};
struct Group {
    int data[4];
    Group();
    ~Group();
    int Count();
};
struct Iterator {
    Group* group;
    void* node;
    Iterator(Group&);
    Entity* Get();
    void Next();
};
struct Name {
    bool IsBlank();
    Entity* Resolve(Entity*);
    int Type(Entity*);
    void Collect(Group&, Entity*);
    Transform Compute(Entity*);
};

// FUNCTION: 005f5a20
Transform Name::Compute(Entity* owner) {
    if (!IsBlank()) {
        Entity* object = Resolve(owner);
        switch (Type(owner)) {
        case 1: return object->GetTransform(0);
        case 2: return object->WorldTransform();
        case 5: return Transform(object->AverageActiveNodes());
        case 6: return Transform(object->AverageList());
        case 7: return Transform(object->AverageActivePoints());
        case 11: return object->local;
        case 3: {
            Group group;
            Vec3 sum = Vec3::Zero();
            Collect(group, owner);
            int count = group.Count();
            Iterator it(group);
            while (Entity* e = it.Get()) {
                it.Next();
                const Transform& t = e->WorldTransform();
                sum.x += t.pos.x;
                sum.y += t.pos.y;
                sum.z += t.pos.z;
            }
            if (!count) return Transform();
            float scale = 1.0f / count;
            sum.x *= scale;
            sum.y *= scale;
            const double zScale = scale;
            sum.z = float(zScale * sum.z);
            Transform average(sum);
            return average;
        }
        }
    }
    return Transform(Transform::Identity);
}
