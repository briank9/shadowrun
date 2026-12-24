// STATUS: MATCH
// DOES: [Network] Applies waiting data to the world objects while this client is allowed to take part in the match.
// NAME: sr::ObjectManager::ApplyPendingIfReady
namespace sr {
void Enter();
void Leave();
struct Guard {
    Guard() { Enter(); }
    ~Guard() { Leave(); }
};
struct Context {
    char pad[0xb28];
    unsigned flags;
};
extern void* g_first;
extern void* g_second;
extern Context* g_context;
struct ObjectManager {
    void Update();
    void vf1A();
};

// FUNCTION: 007236c0
void ObjectManager::vf1A()
{
    Guard guard;
    if (g_first && g_second && g_context && ((unsigned char)(g_context->flags >> 3) & 1))
        Update();
}
}
