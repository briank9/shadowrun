// STATUS: MATCH
// Wwise::List_FreeOwnedObjects
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the effect buses of all sound environments.
// NAME: Wwise::LEngine_FreeEnvironmentBuses

extern "C" int Free(int poolId, void* p);

struct Obj {
    virtual ~Obj();
    void Term_009ceb60();
};

struct Node {
    Node* next;
    int pad;
    Obj* obj;
};

extern Node* g_head;
extern int g_poolId;

// FUNCTION: 009c9570
void List_FreeOwnedObjects() {
    for (Node* n = g_head; n != 0; n = n->next) {
        Obj* o = n->obj;
        o->Term_009ceb60();
        delete o;
        Free(g_poolId, o);
    }
}
