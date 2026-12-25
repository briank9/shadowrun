// STATUS: MATCH
// NAME: Anim::AnimHolder::AddPose
// DOES: [Animation] Adds the pose of the animation to a pose mix with the given weight.
namespace Anim {
struct Queue {
    void EnqueueType2(float v, void* p);
};
struct AnimHolder {
    char pad_0[0x28];
    void* ptr_28;
    void vf10(Queue* q, float v);
};
}

// FUNCTION: 004b24d0
void Anim::AnimHolder::vf10(Queue* q, float v)
{
    if (ptr_28 != 0) {
        q->EnqueueType2(v, ptr_28);
    }
}
