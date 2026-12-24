// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Camera] Copies the camera speed of these controls to the free debug camera.
// NAME: sr::ControlsManager::ApplyFreeCameraSpeed
struct Target {
    char pad0[0x84];
    float f84;
};
struct Holder {
    char pad0[0x230];
    Target* t230;
};
extern Holder* g_holder_1277b7c;

struct Obj {
    char pad0[0x64];
    float f64;
    void Copy();
};

// FUNCTION: 00797bd0
void Obj::Copy() {
    Holder* h = g_holder_1277b7c;
    if (h != 0) {
        Target* t = h->t230;
        if (t != 0) {
            t->f84 = f64;
        }
    }
}
