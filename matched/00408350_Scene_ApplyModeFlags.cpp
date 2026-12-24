// STATUS: MATCH
// DOES: [Rendering] Takes over display options, such as wide screen, and creates the drawing surfaces in the size of the picture.
// NAME: Display_ApplyOptions
struct Scene;
struct Methods {
    void* pad[10];
    void (__thiscall* update)(Scene*);
};
struct Scene {
    Methods* methods;
    char pad[0x30];
    int a, b;
};
struct Options { char pad[0x3C]; bool value; void InitTables(int, int, int, int); };
extern Scene* scene;
extern Options* options;
extern volatile bool first, second;
extern bool enabled, pending;

// FUNCTION: 00408350
bool Scene_ApplyModeFlags(bool a, bool b, int arg, int, int, bool enable, bool ready, bool flag) {
    Scene* current = scene;
    second = b;
    first = a;
    current->methods->update(current);
    if (enable)
        enabled = true;
    int x = current->a;
    int y = current->b;
    Options* opts = options;
    opts->value = flag;
    opts->InitTables(0, x, y, arg);
    return pending = !ready;
}
