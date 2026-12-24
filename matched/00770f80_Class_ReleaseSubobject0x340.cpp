// STATUS: MATCH
// DOES: [AI] Lets go of an object the AI holds and forgets its id.
// NAME: AI_ReleaseHeldObject
// FUNCTION: 00770f80
extern int DAT_01277b08;
extern int DAT_01277b0c;

struct SubObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

struct Class {
    char pad_0[0x340];
    SubObj* sub;
    char pad_344[0x358 - 0x344];
    int a358;
    int a35c;
    void ReleaseSubobject0x340();
};

void Class::ReleaseSubobject0x340() {
    sub->s7();
    sub = 0;
    a358 = DAT_01277b08;
    a35c = DAT_01277b0c;
}
