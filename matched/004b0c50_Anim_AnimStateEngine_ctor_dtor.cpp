// STATUS: MATCH
// NAME: Anim::AnimStateEngine::~AnimStateEngine
// DOES: [Animation] Destroys an animation engine with its four buffers.
extern void* g_heap;
extern void __stdcall release(void*, void*) throw();
struct Buffer {
    void* data;
    int size;
    ~Buffer() { if (data) release(data, g_heap); }
};
struct Base {
    virtual ~Base();
    char pad[0x28];
};
struct AnimStateEngine : Base {
    Buffer first, second, third, fourth;
    virtual ~AnimStateEngine();
};

// FUNCTION: 004b0c50
AnimStateEngine::~AnimStateEngine() {}
