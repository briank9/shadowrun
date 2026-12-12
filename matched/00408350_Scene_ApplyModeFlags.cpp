// STATUS: 97.9% Register choice differs for argument loaded before apply
struct Scene;
struct Methods {
    void* pad[10];
    void (__thiscall* update)(Scene*);
};
struct Scene {
    Methods* methods;
    char pad[0x30];
    volatile int a, b;
};
struct Options { char pad[0x3C]; bool value; };
extern Scene* scene;
extern Options* volatile options;
extern volatile bool first, second;
extern bool enabled, pending;
extern void __stdcall apply(int, int, int, int);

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
    apply(0, x, y, arg);
    return pending = !ready;
}
