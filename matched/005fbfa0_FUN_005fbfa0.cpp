// STATUS: 25.7% (from twin 008c5330)
struct AnimStateEngine {
    void* Wrap74NullGuard();
    void vf1C(int a, void* b);
};

struct Anim : AnimStateEngine {
    void ForwardStateEngine(int a);
};

// FUNCTION: 005fbfa0
void Anim::ForwardStateEngine(int a) {
    this->vf1C(a, this->Wrap74NullGuard());
}
