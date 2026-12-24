// STATUS: MATCH
// DOES: [Network] Collects where a character is, how he moves and where he looks, to be sent.
// NAME: sr::BipedPositionUpdate::Collect
static const float g_posMin = -1200.0f, g_posMax = 1200.0f;  // -1200, +1200
int Quantize(float v, float lo, float hi, int bits, int rounded); // 0x4888e0
float Lerp_ByBitFraction(int v, float lo, float hi, int bits, int rounded); // 0x488470

static const float pi = 3.14159265f, halfPi = 1.57079633f;
static const float negPi = -3.14159265f, negHalfPi = -1.57079633f;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline void Clamp() {
        if (x < g_posMin) x = g_posMin; else if (x > g_posMax) x = g_posMax;
        if (y < g_posMin) y = g_posMin; else if (y > g_posMax) y = g_posMax;
        if (z < g_posMin) z = g_posMin; else if (z > g_posMax) z = g_posMax;
    }
};

struct Game { char pad[0x10d]; bool active; };
extern Game* g_game;

struct Transform { char pad[0xb4]; Vec3 pos; };
struct TransformHandle { unsigned id; Transform* Get(); }; // 0x4ce200
struct State {
    char pad_0[0x10];
    Vec3 pos;
    char pad_1c[0x30 - 0x1c];
    double time;
};
struct AngleState { char pad[0x30]; float value; };
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Biped {
    V16(a) V16(b) V4(c)
    virtual void d(); virtual void e(); virtual void f();
    virtual bool IsDisabled();
    char pad_4[0x60 - 4];
    TransformHandle transform;
    char pad_64[0x8c - 0x64];
    State* state;
    char pad_90[0x3b8 - 0x90];
    float pitch, yaw;
    char pad_3c0[0xfac - 0x3c0];
    AngleState *pitchState, *yawState;
    char pad_fb4[8];
    bool force;
    int GetMode(); // 0x7d89a0
    bool SkipAngles(); // 0x9655d0
};
#undef V16
#undef V4
struct Client { char pad_0[0x18]; bool dirty; char pad_19[7]; };
struct Angle {
    float v;
    Angle() {}
    Angle& operator=(const Angle& value) { v = value.v; return *this; }
    Angle(const Angle& value) : v(value.v) {}
    Angle(float value) : v(value) {}
    operator double() const { return v; }
};
__forceinline Angle ClampAngle(Angle v, double limit) {
    return (v < -limit ? Angle(-limit) : v > limit ? Angle(limit) : v);
}

struct BitStream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void Reset(int a);
    virtual void Begin();
    virtual void End();
    void Clear();                       // 0x65d1c0
    void Seek(int pos);                 // 0x65dfc0
    void SerBits(int* v, int bits);     // 0x65d700
    void SerInt(int* v, int bits);      // 0x65da80
    void ReadFlag(bool* v);             // 0x65cca0
    void WriteFlag(bool* v);            // 0x65cc60
    int mode;
    char pad_8[0x14 - 8];
    int size;
    __forceinline void Flag(bool* v) { if (mode == 2) ReadFlag(v); else WriteFlag(v); }
    __forceinline void Write(int v, int n) { SerBits(&v, n); }
    __forceinline void WriteMode(int v, int n) { SerInt(&v, n); }
};
namespace sr {
struct BipedPositionUpdate {
    char pad_0[0x198];
    BitStream bits;
    char pad_1b0[0x1d4 - 0x1b0];
    int size;
    char pad_1d8[0x272 - 0x1d8];
    bool dirty;
    char pad_273[0x27c - 0x273];
    int mode;
    int x, y, z;
    Vec3 fpos;
    int yaw;
    Angle fyaw;
    int pitch;
    Angle fpitch;
    unsigned age;
    bool b2ac, disabled, skipAngles;
    char pad_2af;
    Client clients[32];
    bool useState;
    Biped* GetBiped(); // 0x97d560
    void vf03(const double& now);
};

// FUNCTION: 0097e200
void BipedPositionUpdate::vf03(const double& now) {
    Biped* b = GetBiped();
    disabled = b->IsDisabled();
    bool active = g_game->active;
    if (!disabled) {
        if (useState && active && b->state) {
            int ms = int((now - b->state->time) * 1000.0);
            if (ms < 0) ms = 0;
            age = ms;
            Vec3 pos(b->state->pos);
            pos.Clamp();
            x = Quantize(pos.x, g_posMin, g_posMax, 18, 1);
            y = Quantize(pos.y, g_posMin, g_posMax, 18, 1);
            z = Quantize(pos.z, g_posMin, g_posMax, 18, 1);
            fpos = pos;
            float a = b->yawState->value;
            fyaw = a;
            yaw = Quantize(a, negPi, pi, 8, 1);
            float p = b->pitchState->value;
            pitch = Quantize(p, negHalfPi, halfPi, 7, 1);
            fpitch = p;
            mode = b->GetMode();
            skipAngles = b->SkipAngles();
            if (b->force)
                for (int i = 0; i < 32; ++i)
                    clients[i].dirty = true;
            b->force = false;
        } else {
            skipAngles = b->SkipAngles();
            Vec3 pos(b->transform.Get()->pos);
            pos.Clamp();
            x = Quantize(pos.x, g_posMin, g_posMax, 18, 1);
            y = Quantize(pos.y, g_posMin, g_posMax, 18, 1);
            z = Quantize(pos.z, g_posMin, g_posMax, 18, 1);
            float a = ClampAngle(b->yaw, pi).v;
            float p = ClampAngle(b->pitch, halfPi).v;
            yaw = Quantize(a, negPi, pi, 8, 1);
            pitch = Quantize(p, negHalfPi, halfPi, 7, 1);
            fpos.x = Lerp_ByBitFraction(x, g_posMin, g_posMax, 18, 1);
            fpos.y = Lerp_ByBitFraction(y, g_posMin, g_posMax, 18, 1);
            fpos.z = Lerp_ByBitFraction(z, g_posMin, g_posMax, 18, 1);
            fyaw = Lerp_ByBitFraction(yaw, negPi, pi, 8, 1);
            fpitch = Lerp_ByBitFraction(pitch, negHalfPi, halfPi, 7, 1);
            mode = b->GetMode();
        }
    }
    bits.Clear();
    bits.Reset(0);
    bits.Seek(0);
    bits.Flag(&disabled);
    if (!disabled) {
        bits.Write(x, 18);
        bits.Write(y, 18);
        bits.Write(z, 18);
        bits.Flag(&skipAngles);
        if (!skipAngles) {
            bits.Write(yaw, 8);
            bits.Write(pitch, 7);
        }
        bits.WriteMode(mode, 3);
        if (useState && active) {
            unsigned v = age;
            if (v > 511) v = 511;
            bits.Write(v, 9);
        }
    }
    size = bits.size;
    dirty = true;
    bits.Begin();
    bits.End();
}
}
