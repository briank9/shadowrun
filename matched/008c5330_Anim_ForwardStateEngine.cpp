// STATUS: MATCH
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
