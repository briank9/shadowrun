// STATUS: MATCH
// DOES: [AI] Steers the AI along its path, and starts a turn on the spot when it stands and has to face another way.
// NAME: sr::srAI::UpdateMovementAndTurn
float* Math_AngleDiffWrap(float* out, const float* a, const float* b);   // 0xbc22f0

inline float AngleDiff(float b, float a)
{
    float r;
    return *Math_AngleDiffWrap(&r, &a, &b);
}

struct Mat3 { float m[9]; };
struct Vec3 {
    float x, y, z;
    Vec3* FromMatrix(const Mat3& r);                // 0x5cd520
};

struct Lock {
    bool TryEnter();                                // 0x5d4020
    void Leave();                                   // 0x5d40a0
};

struct Holder {
    volatile int type;
    char pad_4[0x70];
    Lock* l74;                                      // +0x74
    Lock* l78;                                      // +0x78
};

struct Info { char pad_0[0x64]; float yaw; };

struct Body {
    char pad_0[0x70];
    Mat3 rot;                                       // +0x70
    char pad_94[0x171 - 0x94];
    bool active;                                    // +0x171
    char pad_172[0x1d8 - 0x172];
    int stance;                                     // +0x1d8
    void SetParams(int a, int b, int c, float d, float e);   // 0x952c10
};

namespace gaia {
struct MoverAI {
    char pad_0[0x1d0];
    Info* info;                                     // +0x1d0
    char pad_1d4[4];
    Body* body;                                     // +0x1d8
    void vf8A(float a, int b);                      // 0x5c1c90
    Holder* GetHolder();                            // 0x5bdcd0
};
}

namespace sr {
struct srAI : gaia::MoverAI {
    Vec3 Collect();                                  // 0x775e80
    void Refresh();                                 // 0x775660
    void vf8A(float a, int b);
};

// FUNCTION: 007783e0
void srAI::vf8A(float a, int b)
{
    Body* o = body;
    if (o->stance <= 2) {
        gaia::MoverAI::vf8A(a, b);
        Holder* h = GetHolder();
        Lock* l = h->type == 6 ? h->l78 : h->l74;
        if (l->TryEnter()) {
            Collect();
            l->Leave();
        }
        Refresh();
        if (o->stance == 2 && o->active) {
            Vec3 tg;
            tg.y = info->yaw;
            Vec3 e;
            e.FromMatrix(o->rot);
            if (AngleDiff(tg.y, e.y) >= 2.0943952f) {
                o->SetParams(0x2b, 4, 2, 1.0f, 1.0f);
                return;
            }
            if (AngleDiff(tg.y, e.y) <= -2.0943952f) {
                o->SetParams(0x2a, 4, 2, 1.0f, 1.0f);
            }
        }
    }
}
}
