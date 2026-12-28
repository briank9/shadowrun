// STATUS: MATCH
// DOES: [Magic] When the character has the tech number 18 (anti-magic) and the value at offset 0x890 is above zero, tells the tech about the use of magic.
// NAME: sr::Biped::NotifyAntiMagic
// FUNCTION: 0093f4d0
struct Slot {
    void Notify(int a, int b);
};
struct Ai {
    unsigned char pad[0x890];
    int f890;
    bool HasSlot(int idx);
    Slot* GetSlot(int idx);
    void NotifyAction(int arg);
};
void Ai::NotifyAction(int arg) {
    if (f890 > 0 && HasSlot(0x12)) {
        Slot* s = GetSlot(0x12);
        s->Notify(f890, arg);
    }
}
