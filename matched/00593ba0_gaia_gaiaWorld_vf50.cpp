// STATUS: MATCH
// DOES: [Debug] Draws additional debug pictures in blue-green when this is switched on.
struct Color {
    float r, g, b, a;
    Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};
struct Scene { void SetColor(int, const Color&); };
extern Scene* g_scene;
namespace gaia {
struct gaiaWorld {
    char pad[0x128];
    bool active;
    void Scene_IterateUpdate();
    void vf50();
};

// FUNCTION: 00593ba0
void gaiaWorld::vf50()
{
    if (active) {
        g_scene->SetColor(-1, Color(0.0f, 0.5f, 0.5f, 1.0f));
        Scene_IterateUpdate();
    }
}
}
