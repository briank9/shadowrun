// STATUS: MATCH
// DOES: [Game logic] Switches a trigger off and puts all its conditions and actions back to their start.
// NAME: gaia::Trigger::Reset
namespace gaia {
struct Trigger {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
};
struct List {
    int allocator;
    Trigger** first;
    Trigger** last;
    Trigger** end;
};
struct CinemaTrigger {
    char pad[0x25];
    bool active;
    char pad26[0x3a];
    double time;
    char pad68[0x30];
    List a, b;
    void vf04();
};

// FUNCTION: 005b5580
void CinemaTrigger::vf04()
{
    active = false;
    time = -1.0;
    for (Trigger** p = a.first; p != a.last; ++p)
        (*p)->vf04();
    for (Trigger** p = b.first; p != b.last; ++p)
        (*p)->vf04();
}
}
