// STATUS: MATCH
// DOES: [AI] Probably: returns what an AI knows about its last attacker.
// NAME: gaia::AIStimulus::GetLastAttackerNote
extern int g_type;
struct Type { bool isA(int); };
struct Object {
    int pad[2];
    Type* type;
};
struct Component { Object* get(); };
struct Entity {
    char pad[0x84];
    Component component;
};
struct Resolver {
    int state;
    Resolver() : state(0) {}
    Entity* resolve(int);
};
struct Context { int query(Object*, int); };
struct AIStimulus {
    int pad[2];
    Context* context;
    char pad2[0x40 - 0xC];
    unsigned short handle;
    int vf05();
};

// FUNCTION: 005f6890
int AIStimulus::vf05() {
    if (!handle)
        return 0;
    Resolver resolver;
    Entity* entity = resolver.resolve(handle);
    if (!entity)
        return 0;
    Object* object = entity->component.get();
    if (object) {
        int key = g_type;
        if (object->type->isA(key))
            return context->query(object, 0);
    }
    return 0;
}
