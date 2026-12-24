// STATUS: MATCH
// DOES: [AI] Hears that it took damage; tells its senses when the health falls below a set limit.
// NAME: gaia::MoverAI::OnTookDamage
namespace gaia {
struct State { bool IsReady(); };
struct Target { void Set(bool, bool); };
struct Range { float upper, lower; };
struct Event { char reserved[0x10]; Range range; };
struct MoverAI {
    char reserved[0x184];
    Target* target;
    char gap[0x30];
    float threshold;
    char padding[0x1c];
    State* state;
    void vf24(const Event*);
};

// FUNCTION: 005c1080
void MoverAI::vf24(const Event* event) {
    if (state->IsReady()) {
        Range range = event->range;
        if (range.upper > threshold && range.lower <= threshold)
            target->Set(true, false);
    }
}
}
