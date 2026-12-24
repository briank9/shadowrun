// STATUS: MATCH
// DOES: [Camera] Takes the angle of view of the player camera into a shot, once.
// NAME: sr::CameraShot::InitView
struct Record {
    void GetFields(float* a, float* b, float* c, int* d, int e);
};
struct HandleTable { Record* Resolve(); };
struct Mgr { char pad[0x40]; HandleTable table; };
extern Mgr* g_mgr;

struct Fields7 {
    void Init(int a, float b, float c, float d, float e, int f, int g);
};

struct Lerp {
    float a, b, c, d, e;
    void Reset(float t, float v) { a = 0.0f; c = v; d = v; e = t; b = 0.0f; }
};

struct Ctrl {
    char pad_0[0x16c];
    float f16c;
    char pad_170[0x2c4 - 0x170];
    bool ready;          // 0x2c4
    Lerp lerp;           // 0x2c8
    Fields7 fields;      // 0x2dc
    char pad_2dd[0x32c - 0x2dd];
    int f32c;
    bool inited;         // 0x330
    void InitOnce();
};

// FUNCTION: 00978960
void Ctrl::InitOnce()
{
    if (inited == 1)
        return;
    inited = 1;
    Record* r = g_mgr->table.Resolve();
    float a = 0.0f;
    float b = 0.0f;
    r->GetFields(&a, &b, &f16c, &f32c, 0);
    lerp.Reset(f16c, f16c);
    fields.Init(0, 0.0f, 1.0f, 0.0f, 1.0f, 0, 0);
    ready = 1;
}
