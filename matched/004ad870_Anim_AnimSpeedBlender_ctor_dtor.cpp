// STATUS: MATCH
// DOES: [Animation] Sets up a blender that mixes animations by movement speed with its start values.
// NAME: Anim::AnimSpeedBlender::AnimSpeedBlender
namespace Anim {
struct BlenderNodeBase {
    BlenderNodeBase(void* context);
    virtual void f0();
    char data[0x1c];
};

struct AnimSpeedBlender : BlenderNodeBase {
    volatile int childCount;
    volatile int slotCapacity;
    void* children;
    volatile bool flag2c;
    bool flag2d;
    void* ptr30;
    float value34, speed, value3c, value40;
    char pad44[0xc];
    int index;

    AnimSpeedBlender(void* context);
    virtual void f0();
};

// FUNCTION: 004ad870
AnimSpeedBlender::AnimSpeedBlender(void* context)
    : BlenderNodeBase(context)
{
    childCount = 0;
    slotCapacity = 6;
    flag2c = false;
    flag2d = false;
    ptr30 = 0;
    children = 0;
    value3c = 0.0f;
    value40 = 0.0f;
    value34 = 0.0f;
    speed = 0.0f;
    index = -1;
}
}
