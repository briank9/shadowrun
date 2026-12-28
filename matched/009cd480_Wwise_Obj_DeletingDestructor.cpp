// STATUS: MATCH
// FUNCTION: 0x009cd480
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a part of a voice and frees its memory if asked to.
// NAME: Wwise::VoiceMix_DeletingDestructorB

struct Base {
    virtual ~Base() {}
    static void operator delete(void*, unsigned int);
};
struct Member {
    int x;
    ~Member();
};
struct Derived : Base {
    char pad1[12];
    Member m;
    char pad2[8];
    Derived();
};
Derived::Derived() {}
