// STATUS: MATCH
// DOES: [AI] Chooses which of its two sets of goals a squad uses.
// NAME: gaia::Squad::SelectGoals
namespace gaia {
struct Member {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool IsReady();
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5();
    virtual void vf6A(bool);
    char reserved[0xc4];
    bool active;
};
struct Members {
    int Size();
    Member* Get(int);
};
struct Squad {
    char reserved[0x8c];
    Members members;
    char padding[0x281 - 0x8c - sizeof(Members)];
    bool flag;
    void vf6A(bool);
};

// FUNCTION: 005a4350
void Squad::vf6A(bool value) {
    flag = value;
    int count = members.Size();
    for (int i = 0; i < count; ++i) {
        Member* member = members.Get(i);
        if (member && member->active && member->IsReady())
            member->vf6A(value);
    }
}
}
