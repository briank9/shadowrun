// STATUS: MATCH
// DOES: [AI] Removes a given note from the memory of an AI.
// NAME: gaia::AIBlackboard::RemoveNote
namespace gaia {
struct Src {
    char p0[0x14];
    int a14;
    unsigned short s18;
    char p1a[2];
    char arr1c[0xc];
    int a28;
};

struct AIBlackboard {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Notify(int a, unsigned short b, void* c, int d);
    void vf05(Src* p);
};

// FUNCTION: 005f7fb0
void AIBlackboard::vf05(Src* p)
{
    Notify(p->a14, p->s18, p->arr1c, p->a28);
}
}
