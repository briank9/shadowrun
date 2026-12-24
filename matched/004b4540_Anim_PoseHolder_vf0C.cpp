// STATUS: MATCH
// DOES: [Animation] Loads an animation and picks the frame that is shown as a still pose.
// NAME: Anim::PoseHolder::Prepare
namespace Anim {
struct Pose {
    char reserved[0x28];
    int index;
    char pad[0x1c];
    int count;
};
struct PoseHolder {
    char reserved[0x28];
    Pose* pose;
    char pad[0x54];
    int index;
    void Update(int, int, int);
    void vf0C(int, int, int);
};

// FUNCTION: 004b4540
void PoseHolder::vf0C(int a, int b, int c) {
    Update(a, b, c);
    int last = pose->count - 1;
    index = index < 0 ? 0 : index > last ? last : index;
    pose->index = index;
}
}
