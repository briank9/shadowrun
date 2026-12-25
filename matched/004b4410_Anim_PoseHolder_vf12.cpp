// STATUS: MATCH
// NAME: Anim::PoseHolder::GetLength
// DOES: [Animation] Returns -1 as the length: a fixed pose has none.
namespace Anim {
struct PoseHolder {
    float vf12();
};
}

// FUNCTION: 004b4410
float Anim::PoseHolder::vf12()
{
    return -1.0f;
}
