// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Adds an action to a trigger of a mission script and tells the action about it; takes it out first when it is in the list already.
// NAME: gaia::Trigger::AddAction
// FUNCTION: 005b6c00
#define _SECURE_SCL 0
#include <vector>
struct Owner;
struct Item {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void Notify(Owner* o);
};
struct Owner {
    char pad0[0xa8];
    std::vector<Item*> vec;
    Item** cursor;
    void Prep(Item* item);
    void Add(Item* item);
};
void Owner::Add(Item* item) {
    Prep(item);
    vec.push_back(item);
    cursor = vec.begin()._Myptr;
    item->Notify(this);
}
