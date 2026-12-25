// STATUS: MATCH
// DOES: [HUD] Destroys a picture of the HUD: takes it out of the list of waiting pictures and gives up its texture.
struct Object;
struct Manager { void Release(Object*); };
extern Manager* g_manager;
struct Base {
    char data[0x30];
    ~Base();
};
struct Object : Base {
    bool detached;
    ~Object();
};

// FUNCTION: 007893c0
Object::~Object() {
    if (!detached) g_manager->Release(this);
}
