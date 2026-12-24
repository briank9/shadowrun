// STATUS: MATCH
// DOES: [Network] Resets for one client what is known about all updates of a world version.
// NAME: sr::NewWorldUpdate::ResetClient
struct Child {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void Notify(int);
};
struct Group {
    struct Range { Group* owner; Child** volatile first; Child** volatile last; };
    Range Children();
};
struct Obj {
    Group** groups;
    int count;
    void ForEachVcall2c(int);
};

// FUNCTION: 00860bd0
void Obj::ForEachVcall2c(int event) {
    int n = count;
    for (int i = 0; i < n; ++i) {
        Group::Range r = groups[i]->Children();
        Child** it = r.first;
        Child** end = r.last;
        if (it != end) {
            do {
                (*it++)->Notify(event);
            } while (it != end);
            r.first = it;
        }
    }
}
