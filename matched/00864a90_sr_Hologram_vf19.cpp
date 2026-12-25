// STATUS: MATCH
// NAME: sr::Hologram::Stop
// DOES: [Tech] Stops the hologram and clears the flag at offset 0x84; virtual function 25 of sr::Hologram.
struct Reflexes {
    void vf19();
};
struct Hologram : Reflexes {
    char pad_0[0x84];
    char field_84;
    void vf19();
};

// FUNCTION: 0x00864a90
void Hologram::vf19()
{
    Reflexes::vf19();
    this->field_84 = 0;
}
