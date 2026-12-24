// STATUS: MATCH
// DOES: [Particles] Destroys the settings of an effect that starts within another effect.
// NAME: PixelStorm::SubEffect::~SubEffect
struct Base {
    int pad[2];
    virtual ~Base();
};
struct Member {
    char pad[0x44];
    ~Member();
};
struct Effect {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void Release();
};
namespace PixelStorm {
struct SubEffect : Base {
    Member data;
    Effect* effect;
    virtual ~SubEffect();
};

// FUNCTION: 006daa10
SubEffect::~SubEffect() {
    effect->Release();
}
}
