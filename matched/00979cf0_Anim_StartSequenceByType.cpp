// STATUS: MATCH
// DOES: [Camera] Turns the camera of a shot around its second axis over time.
// NAME: sr::CameraShot::RotateAxis2
struct Euler {
    float x, y, z;
    void FromMatrix(const void* m);
};

struct Blend {
    void Init(int id, float a, float b, float c, float d, int e, int f);
};

struct Seq {
    bool active;
    float time;
    float duration;
    float from;
    float to;
    float angle;
    Blend blend;
    void Update();
};

struct AnimObj {
    char pad_0[0x170];
    char mat[0xc1];
    bool dirty;          // 0x231
    char pad_232[0x264 - 0x232];
    Seq seq;             // 0x264
    void StartSequence(float deg, float duration, int type);
};

// FUNCTION: 00979cf0
void AnimObj::StartSequence(float deg, float duration, int type)
{
    dirty = 1;
    Euler e;
    e.FromMatrix(mat);
    float rad = deg * 0.01745329238474369;
    int id;
    switch (type) {
    case 4: id = 1; break;
    case 1: id = 0xd; break;
    case 2: id = 2; break;
    case 3: id = 5; break;
    default: id = 0; break;
    }
    Seq* s = &seq;
    s->time = 0;
    s->from = e.y;
    s->to = e.y;
    s->angle = rad;
    s->duration = duration;
    s->blend.Init(id, 0, 1.0f, 0, 1.0f, 0, 0);
    s->active = 1;
    s->Update();
}
