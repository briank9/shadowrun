// STATUS: MATCH
// DOES: [AI] Returns how important an opponent is by the squared distance at offset 0x20c: 500 up to 10 units away, then 400, 300, 200 and 100, and only 50 beyond 100 units.
namespace gaia {
struct Threat {
    char pad[0x20c];
    float distanceSquared;
    float vf03() const;
};

// FUNCTION: 005ce6e0
float Threat::vf03() const {
    if (distanceSquared > 10000.0f) return 50.0f;
    if (distanceSquared > 3600.0) return 100.0f;
    if (distanceSquared > 1600.0) return 200.0f;
    if (distanceSquared > 400.0) return 300.0f;
    if (distanceSquared > 100.0) return 400.0f;
    return 500.0f;
}
}
