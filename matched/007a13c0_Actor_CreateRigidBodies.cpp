// STATUS: MATCH
// DOES: [Map] Creates the three fixed collision bodies of a map sector in the physics world, once.
// NAME: sr::srSector::CreateCollisionBodies
struct Body {
    char data[0x18];
    void Create(int, unsigned);
};
extern void* g_world;
struct Actor {
    int reserved;
    unsigned short id;
    char padding[0x17a];
    Body bodies[3];
    bool created;
    void Prepare();
    bool CreateRigidBodies();
};

// FUNCTION: 007a13c0
bool Actor::CreateRigidBodies() {
    if (!created && g_world) {
        Prepare();
        unsigned owner = id;
        bodies[0].Create(10, owner);
        bodies[1].Create(21, owner);
        bodies[2].Create(20, owner);
        created = true;
    }
    return true;
}
