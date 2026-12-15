// STATUS: 56.9% Second axis offset and x87 transform scheduling differ, different shared normal stores
// FLAGS: /O2 /Gy
struct Transform;
struct __declspec(align(16)) Vec {
    float x, y, z, w;

    __forceinline void setTransformedPos(const Vec& p, const Transform& m);
    __forceinline void setRotatedDir(const Vec& p, const Transform& m);
    __forceinline float dot3(const Vec& v) const {
        return x*v.x + y*v.y + z*v.z;
    }
    __forceinline void setSub(const Vec& a, const Vec& b) {
        x = a.x-b.x;
        y = a.y-b.y;
        z = a.z-b.z;
        w = a.w-b.w;
    }
    __forceinline void setMul(float s, const Vec& a) {
        x = s*a.x;
        y = s*a.y;
        z = s*a.z;
        w = s*a.w;
    }
};
struct Transform { Vec col[3], pos; };
__forceinline void Vec::setTransformedPos(const Vec& p, const Transform& m) {
    float a = p.x, b = p.y, c = p.z;
    x = a*m.col[0].x + b*m.col[1].x + c*m.col[2].x + m.pos.x;
    y = a*m.col[0].y + b*m.col[1].y + c*m.col[2].y + m.pos.y;
    z = a*m.col[0].z + b*m.col[1].z + c*m.col[2].z + m.pos.z;
    w = 0;
}
__forceinline void Vec::setRotatedDir(const Vec& p, const Transform& m) {
    float a = p.x, b = p.y, c = p.z;
    x = a*m.col[0].x + b*m.col[1].x + c*m.col[2].x;
    y = a*m.col[0].y + b*m.col[1].y + c*m.col[2].y;
    z = a*m.col[0].z + b*m.col[1].z + c*m.col[2].z;
    w = 0;
}
struct Hit { Vec localA, localB, normal; float sign, distance; int axis; };
struct Feature { unsigned char axis, index; unsigned short id; };
struct Contact { Vec pos, normal; int id; };
struct Output { Contact* next; char pad[12]; Contact contacts[8]; };
struct Manifold {
    Feature features[8];
    unsigned char faces, count;
    int Add(void*, void*, Feature*);
    void Remove(int);
};
struct Manager {
    virtual void f0();
    virtual void f1();
    virtual unsigned short AddPoint(void*, void*, void*, Output*, void*, Contact*);
};
struct Detector {
    void *bodyA, *bodyB, *input;
    Manager* manager;
    Output* output;
    Transform *a, *b;
    char pad1c[0xb0-0x1c];
    float tolerance;
    int TestHitSpheres(Manifold* manifold, const Hit& hit, Feature* feature);
};

// FUNCTION: 00b026b0
int Detector::TestHitSpheres(Manifold* manifold, const Hit& hit, Feature* feature) {
    if (feature->axis <= 6) {
        Vec pos;
        if (feature->axis <= 2)
            pos.setTransformedPos(hit.localB, *b);
        else
            pos.setTransformedPos(hit.localA, *a);
        for (int i = 0; i < manifold->count; ++i) {
            if (manifold->features[i].axis <= 6) {
                Vec d;
                d.setSub(pos, output->contacts[i].pos);
                float distance = d.dot3(d);
                float limit = tolerance*tolerance + 1.192092896e-7f;
                if (distance <= limit) return 1;
            }
        }
    }
    if (manifold->count >= 8) return 1;
    int slot = manifold->Add(bodyA, bodyB, feature);
    if (slot < 0) return 0;
    Contact* point = output->next;
    if (hit.axis <= 2) {
        int axis = feature->axis;
        point->id = feature->id;
        point->pos.setTransformedPos(hit.localB, *b);
        point->normal.setMul(-hit.sign, a->col[axis]);
    } else if (hit.axis <= 6) {
        int axis = feature->axis;
        point->id = feature->id;
        point->pos.setTransformedPos(hit.localA, *a);
        point->normal.setMul(-hit.sign, b->col[axis - 4]);
    } else {
        point->id = feature->id;
        point->pos.setTransformedPos(hit.localA, *a);
        point->normal.setRotatedDir(hit.normal, *a);
    }
    point->normal.w = hit.distance;
    if (manifold->count > 1 && point->normal.dot3(output->next[-1].normal) <= 0.0f) {
        manifold->Remove(slot);
        return 1;
    }
    unsigned short id = manager->AddPoint(bodyA, bodyB, input, output, 0, point);
    manifold->features[slot].id = id;
    if (id == 0xffff) {
        manifold->Remove(slot);
        return 0;
    }
    ++output->next;
    feature->id = manifold->features[slot].id;
    point->id = manifold->features[slot].id;
    if (feature->axis <= 6) ++manifold->faces;
    return 0;
}
