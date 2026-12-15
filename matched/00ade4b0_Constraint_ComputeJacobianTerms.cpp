// STATUS: 27.3% contact loop and callbacks recovered, x87 cross products, float spills and call scheduling differ
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float v[4];
    hkVector4& operator=(const hkVector4& rhs) {
        v[0] = rhs.v[0]; v[1] = rhs.v[1]; v[2] = rhs.v[2]; v[3] = rhs.v[3];
        return *this;
    }
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) - b(0);
        v[1] = a(1) - b(1);
        v[2] = a(2) - b(2);
        v[3] = a(3) - b(3);
    }
    __forceinline void add4(const hkVector4& a) {
        for (int i = 0; i < 4; ++i) v[i] += a(i);
    }
    __forceinline float dot3(const hkVector4& a) const {
        return v[0] * a(0) + v[1] * a(1) + v[2] * a(2);
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float x = a(1) * b(2) - a(2) * b(1);
        float y = a(2) * b(0) - a(0) * b(2);
        float z = a(0) * b(1) - a(1) * b(0);
        v[0] = x;
        v[1] = y;
        v[2] = z;
        v[3] = 0.0f;
    }
};

struct Contact { hkVector4 position, normal; };
struct Material {
    unsigned userData;
    unsigned short friction;
    unsigned char restitution, flags;
    float getRestitution() const { return float(restitution * (1.0 / 128.0)); }
    float getFriction() const { return float(friction * (1.0 / 256.0)); }
};
struct Properties {
    float impulse, bias;
    Material material;
    float distance;
};
struct Atom {
    int header;
    unsigned short count, capacity;
    char pad08[0x28];
    Contact contacts[1];
};
struct BodyState {
    char pad[0x40];
    hkVector4 center;
};
struct Settings { char pad[0x70]; float threshold; };
struct Simulation { char pad[0x34]; Settings* settings; };
struct World { char pad[0x68]; Simulation* simulation; };
struct Collidable { char data[0x160]; };
struct Body {
    int pad00[2];
    World* world;
    int pad0c;
    Collidable collidable;
    float inertia[3], inverseMass;
    hkVector4 linear, angular;
    char pad1a0[0x34];
    short listeners;
    __forceinline void getPointVelocity(const BodyState* state, const hkVector4& point, hkVector4& out) const {
        hkVector4 r;
        r.setSub4(point, state->center);
        out.setCross(angular, r);
        out.add4(linear);
    }
};
struct ConstraintData { char pad[0x12]; unsigned char flags; };
struct Constraint {
    char pad[0x14];
    Body *a, *b;
    char pad1c[0xc];
    ConstraintData* data;
};
struct Query {
    float step;
    char pad[0x2c];
    BodyState *a, *b;
    char pad38[0x10];
    Constraint* constraint;
};
struct Solver;
struct Event {
    Collidable *a, *b;
    void* manager;
    Contact* point;
    Material* material;
    float rotation, velocity;
    int type;
    Solver* solver;
};
struct CollisionInput {
    hkVector4 normal;
    float friction, restitution, velocity, extra, rotation;
};
void notifyWorld(World*, Event*);
void notifyBody(Body*, Event*);
void solveContact(Solver*, Contact*, CollisionInput*, Body*, Body*, BodyState*, BodyState*, float*);

// FUNCTION: 00ade4b0
void Constraint_ComputeJacobianTerms(Solver* solver, Query* query, Atom* atom) {
    Properties* props = (Properties*)(atom->contacts + atom->capacity);
    Contact* point = atom->contacts;
    Constraint* constraint = query->constraint;
    Body* a = constraint->a;
    Body* b = constraint->b;
    for (int i = atom->count; --i >= 0; ++point, ++props) {
        if (props->material.flags & 1) {
            hkVector4 va, vb, relative;
            a->getPointVelocity(query->a, point->position, va);
            b->getPointVelocity(query->b, point->position, vb);
            relative.setSub4(va, vb);
            float speed = point->normal.dot3(relative);
            World* world = a->world;
            Event event;
            event.a = &a->collidable;
            event.b = &b->collidable;
            event.point = point;
            event.material = &props->material;
            event.rotation = 0.0f;
            event.velocity = speed;
            event.type = 1;
            event.solver = solver;
            notifyWorld(world, &event);
            if (a->listeners) notifyBody(a, &event);
            if (b->listeners) notifyBody(b, &event);

            float restitution = props->material.getRestitution();
            float bounce = *((volatile float*)&restitution);
            speed = event.velocity;
            if (speed < -world->simulation->settings->threshold && restitution > 0.3f) {
                CollisionInput input;
                input.normal = point->normal;
                input.friction = props->material.getFriction();
                input.restitution = bounce;
                input.velocity = speed;
                input.extra = 0.0f;
                input.rotation = 0.0f;
                float impulse;
                solveContact(solver, point, &input, a, b, query->a, query->b, &impulse);
                props->impulse = 0.0f;
                props->distance = point->normal(3);
            } else {
                float mass = float(1.0 / (a->inverseMass + b->inverseMass + 1e-10));
                props->impulse = float(mass * -0.2 * speed * (bounce + 1.0f));
                float bias = float(speed * bounce * query->step * -1.3);
                props->bias = bias;
                props->distance = bias + point->normal(3);
            }
            props->material.flags &= ~1;
        }
    }
    constraint->data->flags &= ~1;
}
