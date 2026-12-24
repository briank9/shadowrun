// STATUS: MATCH
// DOES: [Menus] Takes over a chosen race: directly for bots, by a request to the server for a player.
// NAME: CRace::ChooseRace
extern bool g_immediate, g_disabled, g_changed;
extern void apply(int, int);
extern void queue(int, int);
extern void notify(int, int, int);
struct Scene {
    char pad[0x2C];
    int id;
    char pad2[0x88 - 0x30];
    bool pending;
    int value;
    double timer;
    void update(int);
    void set(int);
};

// FUNCTION: 00432650
void Scene::set(int next) {
    if (g_immediate) {
        apply(!g_disabled, next);
        g_changed = true;
        update(255);
    } else {
        pending = true;
        value = next;
        timer = 0.0;
        queue(next, id);
        notify(23, 0, id);
    }
}
