// STATUS: MATCH
// DOES: [Animation] Puts an animation back to its start and picks a random speed within its range.
// NAME: Anim::AnimHolder::Reset
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8

struct Range {
    float lo, hi;
    float Random() const {
        float u = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
        return u * (hi - lo) + lo;
    }
};

struct Damper {
    char pad[0x18];
    float vals[2];
    int count;
    char pad24[0x2c - 0x24];
    float cur;
    char pad30[0x38 - 0x30];
    bool flag;
    char pad39[0x4c - 0x39];
    int state;
    void Reset() {
        cur = 0.0f;
        for (int i = 0; i < count; i++)
            vals[i] = cur;
    }
};

namespace Anim {
struct AnimHolder {
    char pad[0x16];
    bool flag;
    char pad17;
    Range range;
    float value;
    int pad24;
    Damper* damper;
    void vf14();
};

// FUNCTION: 004b3440
void AnimHolder::vf14()
{
    Range r = range;
    value = r.Random();
    if (damper) {
        damper->Reset();
        damper->flag = flag;
        damper->state = -1;
    }
}
}
