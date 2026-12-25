// FUNCTION: 0x00864fd0
// STATUS: MATCH (100.0%)
// NAME: sr::Hologram::~Hologram
// DOES: [Magic] Destroys the item that shows a false picture of a character, with its objects.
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
