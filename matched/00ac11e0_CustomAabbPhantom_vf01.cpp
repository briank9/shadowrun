// STATUS: MATCH
// DOES: [Physics] Reports the box phantom and its list of near bodies to the memory statistics.
// NAME: hkAabbPhantom_calcStatistics
struct Collector {
    virtual void vf0();
    virtual void Begin(const char*, int, const void*);
    virtual void Add(const char*, int, void*, int, int);
    virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void End();
};
struct hkPhantom {
    char pad[0x90];
    void vf01(Collector*);
};
struct CustomAabbPhantom : hkPhantom {
    void** pointers;
    int count, flags;
    void vf01(Collector*);
};

// FUNCTION: 00ac11e0
void CustomAabbPhantom::vf01(Collector* c)
{
    c->Begin("AabbPhantom", 2, this);
    hkPhantom::vf01(c);
    if (!(flags & 0x80000000))
        c->Add("OvrlpCollPtr", 8, pointers, count * 4, (flags & 0x3fffffff) * 4);
    c->End();
}
