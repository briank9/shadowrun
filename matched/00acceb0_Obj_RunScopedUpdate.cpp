// STATUS: MATCH
// DOES: [Physics] Adds a constraint while the world is locked, tells the listeners if wanted, and carries out kept orders afterwards.
// NAME: hkWorldOperationUtil_addConstraintLocked
struct World {
    char pad[0x7c];
    int pending;
    int depth;
    int field84;
    bool blocked;
    void Flush();
};

void Update(World*, void*);
void Notify(World*, void*);

// FUNCTION: 00acceb0
void* RunScopedUpdate(World* world, void* object, int notify)
{
    ++world->depth;
    Update(world, object);
    if (notify)
        Notify(world, object);
    if (--world->depth == 0 && world->pending && !world->blocked)
        world->Flush();
    return object;
}
