// STATUS: 18.8% (from twin 00a3d1e0)
// FLAGS: /O2 /Gy /GS-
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

// FUNCTION: 00a4abb0 ?vf03@hkSkeletalAnimation@@UAEXHHHH@Z
void hkSkeletalAnimation::vf03(int a, int b, int c, int d) {
    char buf[0x200];
    hkErrStream es(buf, 0x0);
    es.write("samplePartialPose not implemented for this type of animation");
    g_hkError->message(3, 0x54e32123, buf, "..\\hkanimation/animation/hkSkeletalAnimation.inl", 0x1a);
}
