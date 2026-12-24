// STATUS: MATCH
// DOES: [Animation] Removes a set of aim poses.
// NAME: Anim::AnimAimPoseHolder::~AnimAimPoseHolder
// AnimAimPoseHolder destructor: releases each child of the pointer array member at +8 (count +0xc), then the
// array member's inline dtor (0x4a1910) frees the buffer; base BlenderNodeBase.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace Anim {
struct RefObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Release();   // 0x10
};
struct BlenderNodeBase {
    int field_4;
    virtual ~BlenderNodeBase();
};
struct RefArray {
    RefObj** items;   // 0x08
    int count;        // 0x0c
    ~RefArray() {
        if (items != 0)
            Mem_FreeOrRelease(items, DAT_011e86d8);
    }
};
struct AnimAimPoseHolder : BlenderNodeBase {
    RefArray children;   // 0x08
    virtual ~AnimAimPoseHolder();
};
}

// FUNCTION: 004a2230
Anim::AnimAimPoseHolder::~AnimAimPoseHolder()
{
    for (int i = 0; i < children.count; i++)
        children.items[i]->Release();
}
