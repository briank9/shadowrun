// STATUS: MATCH
// NAME: sr::Ghost::StartCast
// DOES: [Magic] Begins to cast the spell and clears the value at offset 0x28; virtual function 57 of sr::Ghost.
struct Gust {
    void vf39();
};
struct Ghost : Gust {
    char pad_0[0x28];
    int field_28;
    void vf39();
};

// FUNCTION: 0x00868e50
void Ghost::vf39()
{
    Gust::vf39();
    this->field_28 = 0;
}
