// STATUS: MATCH
// DOES: [AI] Gives a squad a new task and lets its members decide again what to do.
// NAME: sr::srSquad::SetTask
struct Entry { void flush(); };
struct __declspec(align(8)) Iterator {
    void* list;
    int index;
    Iterator(void* p) : list(p), index(0) { init(); }
    void init();
    Entry* current();
    void advance();
};
struct Scene {
    char pad[0x8c];
    int entries;
    char pad90[0x358 - 0x90];
    int counter;
    char pad35c[0x388 - 0x35c];
    int current;
    void finish();
    void flushPending(int);
};

// FUNCTION: 0084ad40
void Scene::flushPending(int value)
{
    ++counter;
    current = value;
    Iterator it(&entries);
    while (Entry* entry = it.current()) {
        it.advance();
        entry->flush();
    }
    finish();
}
