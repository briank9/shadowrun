// STATUS: MATCH
// DOES: [Animation] Returns the time that an animation needs at its present speed.
// NAME: Anim::AnimHolder::GetPlayTime
struct AnimHolder {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual float vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual float vf18();
    char pad_04[0x1c];
    float divisor;
};

// FUNCTION: 004b24f0
float AnimHolder::vf13() {
    float t = vf18();
    return t / divisor;
}
