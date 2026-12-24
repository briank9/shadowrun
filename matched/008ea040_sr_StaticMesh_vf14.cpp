// STATUS: MATCH
// DOES: [Map] Adds a fixed map mesh with its physics bodies to the world.
// NAME: sr::StaticMesh::AddToWorld
struct Lock {
    void Enter();
    void Leave();
};
struct Manager { char pad[0x130]; Lock lock; };
extern Manager* g_manager;
struct Guard {
    Guard() { g_manager->lock.Enter(); }
    ~Guard() { (g_manager ? g_manager : g_manager)->lock.Leave(); }
};
namespace sr {
struct StaticMesh {
    void Init(int);
    void Update();
    void vf14(int);
};

// FUNCTION: 008ea040
void StaticMesh::vf14(int arg) {
    Init(arg);
    Guard guard;
    Update();
}
}
