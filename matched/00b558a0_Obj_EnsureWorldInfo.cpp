// STATUS: MATCH
// DOES: [Physics] Copies the settings and the contents of a world to a record for saving.
// NAME: hkPhysicsData_populateFromWorld
struct World {
    int header;
    unsigned short size;
    World* init();
};
struct Allocator {
    World* allocate(int bytes, int tag);
};
extern unsigned g_allocatorKey;
__declspec(dllimport) Allocator* __stdcall TlsGetValue(unsigned);

struct Archive {
    void world(World*);
    void data(void*);
};
struct Object {
    char pad[8];
    World* info;
    char data[1];
    void ensureWorldInfo(Archive* ar);
};

// FUNCTION: 00b558a0
void Object::ensureWorldInfo(Archive* ar) {
    if (!info) {
        Allocator* allocator = TlsGetValue(g_allocatorKey);
        World* world = allocator->allocate(0xd0, 0x13);
        world->size = 0xd0;
        info = world->init();
    }
    ar->world(info);
    ar->data(data);
}
