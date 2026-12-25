// STATUS: MATCH
// DOES: [Animation] Asks for an animation state, with the number of the present one as the trigger.
struct AnimStateEngine {
    void* Wrap74NullGuard();
    void vf1C(int a, void* b);
};

struct Anim : AnimStateEngine {
    void ForwardStateEngine(int a);
};

// FUNCTION: 008c5330
void Anim::ForwardStateEngine(int a) {
    this->vf1C(a, this->Wrap74NullGuard());
}
