// STATUS: MATCH
// DOES: [Magic] Updates the teleport: after a short delay the character is moved.
// NAME: sr::Teleport::Update
namespace sr {
struct Ability {
    char pad[0x13f];
    void Update(float);
};
struct Teleport : Ability {
    bool active;
    float remaining;
    void Finish();
    void vf17(float);
};

// FUNCTION: 00877fb0
void Teleport::vf17(float delta) {
    if (active) {
        remaining -= delta;
        if (remaining <= 0.0f) {
            active = false;
            Finish();
        }
    }
    Ability::Update(delta);
}
}
