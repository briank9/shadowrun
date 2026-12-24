// STATUS: MATCH
// DOES: [HUD] Draws a text with one of the fonts of the HUD, from a place on or centred on it.
// NAME: sr::HUDWindow::DrawText
struct Vec2 { float x, y; };
struct WStr {
    wchar_t* s;
    bool IsBlank() const;   // 0x466dc0
};
struct Target {
    char pad_0[0x104];
    float f104;
    float f108;
    void Measure(wchar_t* s, float* w, float* h, int flags);  // 0x566af0
};
struct Hnd {
    unsigned h;
    Target* Lookup() const;   // 0x5392c0
};
struct Owner;
struct Item {
    void Init(unsigned idx, wchar_t* s, Vec2* pos, int a4, float f, Owner* o, int x, int y, int z);  // 0x789be0
};
struct Queue {
    Item* Alloc();          // 0x6fb5a0
    void Push(Item* it);    // 0x6fb520
};
extern Queue* g_queue;

struct HVec {
    Hnd* first;
    Hnd* last;
    unsigned size() const { return first == 0 ? 0 : last - first; }
};

struct Owner {
    char pad_0[0x88];
    HVec vec;               // +0x88
    char pad_90[0x47c - 0x90];
    float f47c;
    void Add(unsigned idx, Vec2* p, WStr* str, int a4, int mode, float f);
};

// FUNCTION: 0078d000
void Owner::Add(unsigned idx, Vec2* p, WStr* str, int a4, int mode, float f) {
    if (idx >= vec.size()) return;
    Vec2 pos;
    pos.x = p->x;
    pos.y = p->y;
    Target* t = vec.first[idx].Lookup();
    if (!t) return;
    if (str->IsBlank()) return;
    if (mode == 1) {
        t->f104 = f;
        t->f108 = f;
        float w, h;
        t->Measure(str->s, &w, &h, 0);
        pos.x -= (double)w * 0.5 * f47c;
    } else if (mode == 2) {
        t->f104 = f;
        t->f108 = f;
        float w, h;
        t->Measure(str->s, &w, &h, 0);
        pos.x -= (double)w * 0.25 * f47c;
    }
    Item* it = g_queue->Alloc();
    it->Init(idx, str->s, &pos, a4, f, this, 0, 0, 0);
    g_queue->Push(it);
}
