// STATUS: MATCH
// DOES: [Network] Updates the number of active clients while a network match is running.
// NAME: sr::ObjectManager::UpdateActiveClientCount
namespace sr {
struct State {
    char pad[0x68];
    int mode;
    int* GetPhase();
};
extern State g_state;
struct Object {
    int Query();
    void Set(int);
};
struct World {
    char pad[0xbb4];
    Object* object;
};
extern World* g_world;
struct ObjectManager {
    char pad[0x10c];
    bool enabled, local;
    char pad2[0x19c - 0x10e];
    Object* object;
    void vf06();
};

// FUNCTION: 0071e8b0
void ObjectManager::vf06() {
    if (!enabled || g_state.mode != 7 || *g_state.GetPhase() != 3) return;
    Object* obj;
    if (local) {
        obj = object;
    } else {
        obj = g_world->object;
        if (!obj) return;
    }
    if (obj->Query()) obj->Set(1);
}
}
