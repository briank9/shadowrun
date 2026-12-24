// STATUS: MATCH
// DOES: [AI] Tells all members of a squad that an opponent is lost.
// NAME: gaia::Squad::OnTargetLost
namespace gaia {
struct Member {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5)
    SLOT4(v6A) SLOT4(v6B)
#undef SLOT16
#undef SLOT4
    virtual void vf68();
    virtual void vf69(int value);
};
struct Members {
    int Size();
    Member* Get(int);
};
struct Squad {
    char pad_0[0x8c];
    Members members;
    void vf7E(int value);
};

// FUNCTION: 005a46c0
void Squad::vf7E(int value)
{
    int count = members.Size();
    for (int i = 0; i < count; ++i) {
        Member* member = members.Get(i);
        if (member)
            member->vf69(value);
    }
}
}
