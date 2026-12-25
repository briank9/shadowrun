// STATUS: MATCH
// DOES: [AI] Changes the wish of a bot in a team that fights on its own: no flag, resurrection counts twice and running up to a target 1.5 times.
namespace sr {
struct Type { bool Matches(unsigned); };
struct Object { char reserved[8]; Type* type; };
extern unsigned g_zeroType, g_bonusType, g_doubleType;
struct teams_cowboy {
    float vf42(void*, Object*, float, unsigned);
};

// FUNCTION: 0084c3f0
float teams_cowboy::vf42(void*, Object* object, float value, unsigned) {
    if (object->type->Matches(g_zeroType))
        return 0.0f;
    if (object->type->Matches(g_bonusType))
        return value * 1.5f;
    if (object->type->Matches(g_doubleType))
        return value * 2.0f;
    return value;
}
}
