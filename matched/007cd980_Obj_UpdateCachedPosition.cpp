// STATUS: MATCH
// DOES: [Lights] Loads the baked lighting of the current mission.
// NAME: Mission_LoadLighting
struct Point { int x, y; };
extern Point g_default;
extern int g_flag;
struct Flags { bool Has(int); };
struct Entity {
    int pad[2];
    Flags* flags;
    char pad2[0x1a4];
    Point position;
};
struct Manager {
    struct Dispatch {
        void* pad[0x100 / 4];
        Entity* (__thiscall *Get)(Manager*);
    } *vt;
};
struct Target {
    struct Dispatch {
        void* pad[0x68 / 4];
        void (__thiscall *Set)(Target*, const Point&);
    } *vt;
};
extern Target* g_target;
extern Manager* g_manager;

// FUNCTION: 007cd980
void UpdateCachedPosition() {
    Target* target = g_target;
    if (target) {
        Entity* entity = g_manager->vt->Get(g_manager);
        Point p = g_default;
        if (entity->flags->Has(g_flag))
            p = entity->position;
        target->vt->Set(target, p);
    }
}
