// STATUS: MATCH
// DOES: [Rendering] Hands the collected drawing work of the HUD to the renderer as one list, with the position reset to none.
// NAME: sr::HUDSnapshot::Submit
// sr::HUDSnapshot::vf05: allocate a draw item, init it, reset the transform at +0x60 to identity, submit.
namespace sr { struct HUDSnapshot; }
struct Item {
    Item* InitOnce(sr::HUDSnapshot* s);                       // 0x554150
};
struct __declspec(align(16)) Mat43 {
    float m[12];
};
struct Transform {
    Transform& Assign(const Mat43& o);                        // 0x4010f0
};
struct Renderer {
    void ProcessDrawList(sr::HUDSnapshot* s, Item* it);       // 0x6fb030
};
extern const float kZero;                                     // 0xf1b18c
extern const float kOne;                                      // 0xf1b190
extern Renderer* g_renderer;                                  // 0x1942c18

namespace sr {
struct HUDSnapshot {
    char pad_0[0x60];
    Transform xf;                                             // +0x60
    Item* AllocSlot(int n);                                   // 0x55c9b0
    void vf05();
};

// FUNCTION: 007c9b80
void HUDSnapshot::vf05()
{
    Renderer* r = g_renderer;
    if (r) {
        Item* it = AllocSlot(0);
        if (it) {
            it->InitOnce(this);
            Mat43 m;
            m.m[0] = kOne; m.m[1] = kZero; m.m[2] = kZero; m.m[3] = kZero;
            m.m[4] = kOne; m.m[5] = kZero; m.m[6] = kZero; m.m[7] = kZero;
            m.m[8] = kOne; m.m[9] = kZero; m.m[10] = kZero; m.m[11] = kZero;
            xf.Assign(m);
            r->ProcessDrawList(this, it);
        }
    }
}
}
