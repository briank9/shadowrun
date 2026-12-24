// STATUS: MATCH
// DOES: [HUD] Shows the HUD panel number 0x12, unless the selection wheel is open.
// NAME: sr::humanPlayer::ShowPanel12
// FUNCTION: 007c5740
struct Recipient {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s0A();
    virtual void s0B();
    virtual void s0C();
    virtual void s0D();
    virtual void vf38(int v);
};
struct Table {
    Recipient* FindByKey(int key);
};
struct IdTable {
    Table* LookupValue();
};
struct Ui {
    char pad_0[0x67c];
    unsigned char flag_67c;
    char pad_67d[0x13];
    IdTable idt_690;
    void Ui_NotifyRecipientIfReady();
};
void Ui::Ui_NotifyRecipientIfReady() {
    if (flag_67c == 0) {
        Table* t = idt_690.LookupValue();
        if (t != 0) {
            Recipient* r = t->FindByKey(0x12);
            if (r != 0) {
                r->vf38(1);
            }
        }
    }
}
