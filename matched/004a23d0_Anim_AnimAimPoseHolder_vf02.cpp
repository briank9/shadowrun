// STATUS: MATCH
// DOES: [Animation] Saves a set of aim poses to a file.
// NAME: Anim::AnimAimPoseHolder::Save
struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void Write(const void*, int);
    void WriteInt(int n) { Write(&n, sizeof(n)); }
};
struct Context { int pad[3], version; };
namespace Anim {
struct BlenderNodeBase {
    char pad[8];
    void vf02(Stream*, Context*);
};
struct Pose { void Archive_WriteSizedBlock(Stream*, Context*); };
struct AnimAimPoseHolder : BlenderNodeBase {
    Pose** poses;
    int count;
    void vf02(Stream*, Context*);
};

// FUNCTION: 004a23d0
void AnimAimPoseHolder::vf02(Stream* stream, Context* context)
{
    BlenderNodeBase::vf02(stream, context);
    if (context->version <= 0) {
        stream->WriteInt(count);
        for (int i = 0; i < count; ++i)
            poses[i]->Archive_WriteSizedBlock(stream, context);
    }
}
}
