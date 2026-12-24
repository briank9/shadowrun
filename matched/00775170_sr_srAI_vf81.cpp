// STATUS: MATCH
// DOES: [AI] Tells whether an enemy of the AI carries the artifact.
// NAME: sr::srAI::IsArtifactCarriedByEnemy
namespace sr {
struct Group { bool Contains(void*); };
struct User {
    char reserved[0x80];
    Group group;
    bool IsActive();
};
struct Slot { User* Get(); };
struct Session {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5) SLOT16(v6) SLOT16(v7) SLOT16(v8)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Slot* At(int);
    virtual void Unknown();
    virtual int Count();
};
extern Session* session;
struct srAI {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void* GetIdentity();
    bool vf81();
};

// FUNCTION: 00775170
bool srAI::vf81() {
    Session* s = session;
    if (s->Count() > 0) {
        User* user = s->At(0)->Get();
        if (user && user->IsActive() && user->group.Contains(GetIdentity()))
            return true;
    }
    return false;
}
}
