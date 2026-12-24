// STATUS: MATCH
// DOES: [Map] Takes the time since the last frame for the map sectors and then does the standard update.
// NAME: sr::srSector::Update
struct Clock {
    char pad[0x30];
    double time;
};
extern Clock* g_clock;
extern float g_lastTime;
extern float g_deltaTime;
extern const float g_minDelta;
struct Sector {
    void vf1D();
};
namespace sr {
struct srSector : Sector {
    void vf1D();
};

// FUNCTION: 0079fab0
void srSector::vf1D() {
    float now = (float)g_clock->time;
    g_deltaTime = now - g_lastTime;
    if (g_deltaTime < g_minDelta)
        g_deltaTime = 0.0f;
    g_lastTime = now;
    Sector::vf1D();
}
}
