// STATUS: MATCH
// DOES: [Input] Lets go of all input devices.
// NAME: PC::DInput::UnacquireAll
struct Item {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
namespace PC {
struct DInput {
    char pad_0[0x2c];
    Item** items;
    int count;
    void vf0D();
};
}
// FUNCTION: 00675980
void PC::DInput::vf0D() {
    int i = 0;
    if (0 < count) {
        do {
            items[i]->s5();
            i = i + 1;
        } while (i < count);
    }
}
