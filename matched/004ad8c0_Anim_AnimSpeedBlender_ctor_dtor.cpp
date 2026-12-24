// STATUS: MATCH
// DOES: [Animation] Removes a blender that mixes animations by movement speed.
// NAME: Anim::AnimSpeedBlender::~AnimSpeedBlender
namespace Anim {
struct RefObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Release();   // 0x10
};
struct BlenderNodeBase {
    int field_4;
    virtual ~BlenderNodeBase();
};
struct AnimSpeedBlender : BlenderNodeBase {
    RefObj* children[6];   // 0x08
    int childCount;        // 0x20
    int field_24;
    RefObj* speedSource;   // 0x28
    virtual ~AnimSpeedBlender();
    int Count() const { return childCount; }
    RefObj* Child(int i) const { return children[i]; }
    RefObj* Source() const { return speedSource; }
};
}

// FUNCTION: 004ad8c0
Anim::AnimSpeedBlender::~AnimSpeedBlender()
{
    if (speedSource != 0)
        speedSource->Release();
    for (int i = 0; i < Count(); i++)
        Child(i)->Release();
}
