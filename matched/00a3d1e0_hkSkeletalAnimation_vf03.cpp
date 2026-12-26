// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Animation] Reports that this kind of animation cannot give the pose of single bones only.
// NAME: hkaSkeletalAnimation::samplePartialPose
struct hkErrStream {
    char pad[0xc];
    hkErrStream(char* buf, int size);
    ~hkErrStream();
    void write(const char* s);
};
struct hkError {
    virtual void vf0();
    virtual void vf1();
    virtual void message(int type, int id, const char* msg, const char* file, int line);
};
extern hkError* g_hkError;

struct hkSkeletalAnimation {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf03(int a, int b, int c, int d);
};

// FUNCTION: 00a3d1e0 ?vf03@hkSkeletalAnimation@@UAEXHHHH@Z
void hkSkeletalAnimation::vf03(int a, int b, int c, int d) {
    char buf[0x200];
    hkErrStream es(buf, 0x200);
    es.write("samplePartialPose not implemented for this type of animation");
    g_hkError->message(3, 0x54e32123, buf, "..\\hkanimation/animation/hkSkeletalAnimation.inl", 0x1a);
}
