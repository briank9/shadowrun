// STATUS: MATCH
// DOES: [HUD] Per-frame update of the messages about the situation; loads the spoken lines the first time.
// NAME: sr::sitAware::Update
struct Settings {
    char pad[0x5b];
    bool release;
};
extern Settings* g_settings;

struct Context {
    void Shutdown(unsigned* state);
};
Context* GetContext();

struct Obj {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void Stop();
    virtual void vf0f();
    virtual void Release();

    char pad4[12];
    unsigned state[2];
    bool stopped;
    void FindUniqueMatch();
    void RebalanceChannels();
    void ShutdownAndRelease();
};

// FUNCTION: 008bb6d0
void Obj::ShutdownAndRelease() {
    if (!stopped) {
        stopped = true;
        GetContext()->Shutdown(state);
    }
    FindUniqueMatch();
    Settings* settings = g_settings;
    Stop();
    if (settings->release)
        Release();
    RebalanceChannels();
}
