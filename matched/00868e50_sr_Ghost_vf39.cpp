// STATUS: MATCH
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
