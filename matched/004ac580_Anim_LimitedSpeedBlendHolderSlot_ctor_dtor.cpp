// STATUS: MATCH
// DOES: [Animation] Removes an entry of a speed blender with limits.
// NAME: Anim::LimitedSpeedBlendHolderSlot::~LimitedSpeedBlendHolderSlot
namespace Anim {

struct BlendItem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Release();     // 0x10
};

struct ItemArray {
    BlendItem** data;
    int count;
    ~ItemArray();
};

struct SpeedBlendHolderSlot {
    char pad_4[0x18];
    virtual ~SpeedBlendHolderSlot();
};

struct LimitedSpeedBlendHolderSlot : SpeedBlendHolderSlot {
    ItemArray items;
    virtual ~LimitedSpeedBlendHolderSlot();
};

// FUNCTION: 004ac580 ??1LimitedSpeedBlendHolderSlot@Anim@@UAE@XZ
LimitedSpeedBlendHolderSlot::~LimitedSpeedBlendHolderSlot()
{
    for (int i = 0; i < items.count; i++)
        items.data[i]->Release();
}

}
