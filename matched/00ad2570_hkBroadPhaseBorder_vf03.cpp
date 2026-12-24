// STATUS: MATCH
// COMPILER: RTM
// DOES: [Physics] Removes the six border phantoms from the world and releases them.
// FLAGS: /O2 /Gy /EHs-c-
struct Entity { void removeListener(void* l); void removeReference(); };
struct World { void removeEntities(Entity* const* e, int n); };
struct L2 { virtual void c(); virtual void d(World* w); };
struct L3 { virtual void e(); };
struct Border { virtual void v0(); int f4; L2 l2; L3 l3; World* world; Entity* ents[6]; void vf03(); };
// FUNCTION: 00ad2570
void Border::vf03() {
    if (world == 0) return;
    world->removeEntities(ents, 6);
    for (int i = 0; i < 6; ++i) { ents[i]->removeListener(&l3); ents[i]->removeReference(); ents[i] = 0; }
    l2.d(world);
    world = 0;
}
