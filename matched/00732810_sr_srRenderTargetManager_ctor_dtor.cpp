// STATUS: MATCH
struct Base {
    virtual void update();
    virtual ~Base();
    void release(int);
    char pad[0x2c - 4];
};
struct srRenderTargetManager : Base {
    void update();
    void* target;
    bool active;
    float xScale, yScale;
    bool ready;
    ~srRenderTargetManager();
};
struct Renderer { void reset(); };
extern Renderer* g_renderer;
extern srRenderTargetManager* g_manager;

// FUNCTION: 00732810
srRenderTargetManager::~srRenderTargetManager() {
    g_renderer->reset();
    active = false;
    release(-1);
    g_manager = 0;
}
