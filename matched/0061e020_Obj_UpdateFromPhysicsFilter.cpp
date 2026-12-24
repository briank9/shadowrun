// STATUS: MATCH
// DOES: [Physics] Lets the animation move one body of a ragdoll, not the physics.
// NAME: Havok::RagDoll::MakeBodyKeyframed
struct Body;
struct World { void update(Body*, int, int); };
struct Body {
    char pad[8];
    World* world;
    char pad2[0x1e];
    unsigned short group;
    unsigned filter;
    char pad3[0x78];
    unsigned char type;
    void setType(int, int, int);
};
struct Source {
    char pad[16];
    unsigned short id;
};
struct Object {
    char pad[0xD8];
    Source* source;
    char pad2[0x30];
    unsigned bits;
    void update(Body*);
};

// FUNCTION: 0061e020
void Object::update(Body* body) {
    unsigned filter = ((unsigned)source->id << 16) | bits;
    if (body->type != 6 || body->group != 2 || body->filter != filter) {
        body->setType(6, 1, 0);
        body->group = 2;
        body->filter = filter;
        if (body->world)
            body->world->update(body, 0, 1);
    }
}
