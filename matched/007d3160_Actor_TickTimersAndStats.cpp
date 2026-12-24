// STATUS: MATCH
// DOES: [Effects] Per-frame update of the sparks on a character and the colour of their glow.
// NAME: sr::Biped::UpdateSparks
struct Pair {
    int a, b;
    bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_none;
struct Range { float min, max; };
float __cdecl Math_LerpWithFactor(Range range);
int __cdecl Rand_NextWord();

struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4 operator*(float s) const { return Vec4(x * s, y * s, z * s, w * s); }
};

struct Target {
    char pad0[0x770];
    Pair handle;
    char pad778[0x7a0 - 0x778];
    Range interval;
    char pad7a8[0x7c4 - 0x7a8];
    float decay;
    char pad7c8[8];
    Vec4 color;
};

struct Overlay {
    void SetColor(const Vec4& v);
    void SetFlags(int mask);
    void ClearFlags(int mask);
};
struct OverlayRef { int id; Overlay* Lookup(); };
struct State { char pad[0x34]; int type; };
struct StateInfo { char pad[0x64]; State* state; };

inline float Clamp(const float& input, float low, float high) {
    float value = input;
    if (value < low) value = low;
    else if (value > high) value = high;
    return value;
}

struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68();
    virtual StateInfo* GetStateInfo();
    char pad4[0x908 - 4];
    float timer;
    char pad90c[0x91c - 0x90c];
    float alpha;
    OverlayRef overlay;
    char pad924[0x989 - 0x924];
    bool enabled;
    void UpdateBodyPose(Target* target, bool special);
    void ApplyRandomizedImpact(Target* target, bool special);
    void Actor_TickTimersAndStats(Target* target, float dt);
};

// FUNCTION: 007d3160
void Actor::Actor_TickTimersAndStats(Target* target, float dt)
{
    if (!enabled || target->handle == g_none)
        return;
    const float& decay = target->decay;
    float level = alpha - decay * dt;
    alpha = level;
    if (level < 0.0f)
        level = 0.0f;
    alpha = level;
    timer -= dt;
    if (timer <= 0.0f) {
        State* state = GetStateInfo()->state;
        float interval = Math_LerpWithFactor(target->interval);
        bool special = false;
        if (state && state->type == 0x33) {
            special = true;
            interval *= 0.5f;
        }
        if (special || Rand_NextWord() % 10 < 5)
            UpdateBodyPose(target, special);
        else
            ApplyRandomizedImpact(target, false);
        timer = interval;
    }
    Overlay* ov = overlay.Lookup();
    if (ov) {
        if (alpha > 0.0f) {
            const float& scale = Clamp(alpha, 0.0f, 1.0f);
            __declspec(align(16)) Vec4 color = target->color * scale;
            ov->SetColor(color);
            ov->SetFlags(0x400);
        } else {
            ov->ClearFlags(0x400);
        }
    }
}
