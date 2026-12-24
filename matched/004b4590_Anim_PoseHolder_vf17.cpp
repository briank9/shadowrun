// STATUS: MATCH
// DOES: [Animation] Takes a loaded animation and picks the frame that is shown as a still pose.
// NAME: Anim::PoseHolder::PrepareWithAnimation
namespace Anim {
struct Pose {
    char pad[0x28];
    int index;
    char pad2[0x1c];
    int count;
};
struct Holder {
    char pad[0x28];
    Pose* pose;
    void Init(int, int, int, int);
};
struct PoseHolder : Holder {
    char pad3[0x54];
    int index;
    void vf17(int, int, int, int);
};

// FUNCTION: 004b4590
void PoseHolder::vf17(int a, int b, int c, int d) {
    Init(a, b, c, d);
    int last = pose->count - 1;
    index = index < 0 ? 0 : index > last ? last : index;
    pose->index = index;
}
}
