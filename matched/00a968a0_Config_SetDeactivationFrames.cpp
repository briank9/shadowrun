// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkMotion: copies the numbers of quiet frames.
// NAME: hkVersion_Motion_DeactivationFrames
struct Member { int Count(); };
struct __declspec(align(8)) Accessor {
    void *p[2];
    Accessor(void *, const char *);
    Member *Get();
    unsigned char *Byte(int);
    unsigned short *Word(int);
};

// FUNCTION: 00a968a0
void SetDeactivationFrames(void *src, void *dst) {
    Accessor from(src, "deactivationNumInactiveFrames");
    Accessor to(dst, "deactivationNumInactiveFrames");
    for (int i = 0; i < to.Get()->Count(); ++i) {
        unsigned short frames = *from.Byte(i);
        *to.Word(i) = frames;
    }
}
