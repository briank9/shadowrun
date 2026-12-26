// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Animation] Reports that this kind of animation cannot name the data pieces that it needs.
// NAME: hkaSkeletalAnimation::getDataChunks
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
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf06(int a, int b, int c);
};

// FUNCTION: 00a3d240 ?vf06@hkSkeletalAnimation@@UAEXHHH@Z
void hkSkeletalAnimation::vf06(int a, int b, int c) {
    char buf[0x200];
    hkErrStream es(buf, 0x200);
    es.write("getDataChunks not implemented for this type of animation");
    g_hkError->message(3, 0x54e32124, buf, "..\\hkanimation/animation/hkSkeletalAnimation.inl", 0x26);
}
