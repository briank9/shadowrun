// FUNCTION: 0x00864fd0
// STATUS: MATCH (100.0%)
struct Tech {
    virtual ~Tech();
};
struct Hologram : public Tech {
    void ReleaseSlots();
    virtual ~Hologram();
};
Hologram::~Hologram() {
    ReleaseSlots();
}
