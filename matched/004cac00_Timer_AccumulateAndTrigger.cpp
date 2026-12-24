// STATUS: MATCH
// DOES: [App] Runs the step of the input, handles notices from LIVE and, after the first 1.5 seconds, keeps the local users up to date.
// NAME: App_UpdateServices
struct Clock {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void Update(float) = 0;
};
struct Service { void Tick(); };
struct Callback { void Trigger(); };
extern Clock* g_clock;
extern Service* g_service;
extern Callback* g_callback;
extern float g_elapsed;

// FUNCTION: 004cac00
void __stdcall Timer_AccumulateAndTrigger(float delta) {
    g_clock->Update(delta);
    g_service->Tick();
    if (g_elapsed > 1.5f) g_callback->Trigger();
    else g_elapsed += delta;
}
