// STATUS: MATCH
// DOES: [Animation] Stops the movement of the input values of a blender and all its animations.
// NAME: Anim::AnimBlender::Stop
extern const float g_fZero;

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Anim {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void Reset();
};

struct Item {
    char pad_0[8];
    Anim* anim;
};

struct AnimBlender {
    char pad_0[8];
    Item* items[9];
    int count;
    char pad_30[0x18];
    Vec3 vel;
    void vf15();
};

// FUNCTION: 004a98e0
void AnimBlender::vf15()
{
    static Vec3 zero(g_fZero, g_fZero, g_fZero);
    vel = zero;
    for (int i = 0; i < count; i++)
        items[i]->anim->Reset();
}
