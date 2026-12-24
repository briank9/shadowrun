// STATUS: MATCH
// DOES: [Animation] Removes a state that shows aim poses.
// NAME: Anim::AnimAimPoseHolderState::~AnimAimPoseHolderState
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // DAT_011e86d8

struct PoseItem {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Release();
};

struct PoseItemArray {
    PoseItem** data;
    int count;
    ~PoseItemArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct OwnedBuf {
    void* p;
    ~OwnedBuf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

namespace Anim {
struct AnimHolderState {
    virtual ~AnimHolderState();
    int pad[0xe];
};
struct AnimAimPoseHolderState : AnimHolderState {
    PoseItemArray items;   // +0x3c
    OwnedBuf buf;          // +0x44
    virtual ~AnimAimPoseHolderState();
};
}

// FUNCTION: 004a1a90
Anim::AnimAimPoseHolderState::~AnimAimPoseHolderState()
{
    for (int i = 0; i < items.count; i++)
        items.data[i]->Release();
}
