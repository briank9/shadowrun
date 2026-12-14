// STATUS: MATCH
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
