// STATUS: MATCH
// DOES: [Animation] Sets up an animation whose speed follows the movement with its start values.
// NAME: Anim::AnimSpeedHolder::AnimSpeedHolder
extern char g_4b2f00_vt;
struct Base0 { void Init(int a); };
struct Ctor2 {
    char pad_0[0x94];
    float f94;
    int i98;
    float f9c;
    unsigned char b_a0;
    unsigned char b_a1;
    Ctor2* Init(int a);
};

// FUNCTION: 004b2f00
Ctor2* Ctor2::Init(int a)
{
    ((Base0*)this)->Init(a);
    b_a0 = 0;
    b_a1 = 0;
    i98 = 0;
    *(void**)this = (void*)&g_4b2f00_vt;
    f9c = 0.0f;
    f94 = 0.0f;
    return this;
}
