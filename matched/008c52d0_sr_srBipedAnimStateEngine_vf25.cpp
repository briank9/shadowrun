// STATUS: MATCH twin of 008c12f0
// DOES: [Animation] Reacts when a body animation of a character has finished.
// NAME: sr::srBipedAnimStateEngine::OnAnimationFinished
struct Animation {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10();
    virtual float Progress();
    char pad[0x2d - 4];
    bool paused;
    char pad2e[0x38 - 0x2e];
    float limit;
};

namespace sr {
struct srBipedAnimStateEngine {
    char pad[0x60];
    Animation* current;
    bool vf25();
};

// FUNCTION: 008c52d0
bool srBipedAnimStateEngine::vf25() {
    Animation* anim = current;
    if (anim) {
        if (anim->paused)
            return false;
        float progress = anim->Progress();
        if (anim->limit > 0.0f && progress >= anim->limit)
            return true;
        if (progress >= 1.0f || progress < 0.0f)
            return true;
        return false;
    }
    return true;
}
}
