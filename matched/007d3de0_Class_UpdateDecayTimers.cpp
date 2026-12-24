// STATUS: MATCH
// DOES: [Magic] Lets the hardened skin of a character change toward its goal and fade.
// NAME: sr::Biped::UpdateHardening
struct Target {
    char pad0[0x488];
    int effect;
    char pad48c[0x674 - 0x48c];
    float blendRate;
    char pad678[0x698 - 0x678];
    float interval;
    char pad69c[0x6a8 - 0x69c];
    float decayRate;
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
    unsigned value;
    Target* Get();
    __forceinline Target* Lookup() const {
        volatile HandleEntry* entry = &g_HandleTable[value & 0xffff];
        Target* obj = entry->obj;
        unsigned tag = entry->tag;
        volatile HandleEntry copy;
        copy.obj = obj;
        unsigned id = value;
        copy.tag = tag;
        unsigned __int64 a = copy.tag;
        unsigned __int64 b = id;
        if (a == b)
            return copy.obj;
        return 0;
    }
};
struct Options {
    char pad0[0x10d];
    bool decay;
};
extern Options* g_options;

__forceinline float Clamp(float t)
{
    return t < 0.0f ? 0.0f : t > 1.0f ? 1.0f : t;
}
namespace sr {
struct Biped {
    char pad0[0x1c];
    Handle target;
    char pad20[0x898 - 0x20];
    float timer, blendDelay, blend, goal, decayDelay, value;
    char pad8b0[0x984 - 0x8b0];
    float progress;
    void Start(int*);
    void Anim_LerpAndApplyVec4(Target*);
    void Class_UpdateDecayTimers(float dt);
};

// FUNCTION: 007d3de0
void Biped::Class_UpdateDecayTimers(float dt)
{
    Target* obj = target.Lookup();
    Target* config = obj;
    if (!config)
        config = target.Get();
    if (config->decayRate > 0.0f) {
        if (decayDelay <= 0.0f && value > 0.0f) {
            float delta = obj->decayRate * dt;
            value -= delta;
            value = Clamp(value);
        }
        decayDelay -= dt;
    }
    if (g_options->decay) {
        if (progress >= 1.0f)
            return;

        config = obj;
        if (!config)
            config = target.Get();
        if (config->blendRate > 0.0f) {
            if (blendDelay <= 0.0f && blend > 0.0f) {
                float delta = obj->blendRate * dt;
                blend -= delta;
                blend = Clamp(blend);
                Anim_LerpAndApplyVec4(obj);
                if (timer <= 0.0f) {
                    Start(&obj->effect);
                    timer = obj->interval;
                }
            }
            blendDelay -= dt;
        }
    } else {
        if (goal > blend)
            blend = goal;
        else
            blend = (goal - blend) * 0.1f + blend;
    }
    timer -= dt;
}
}
