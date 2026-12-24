// STATUS: MATCH
// DOES: [Input] Returns the first key or button that is pressed now, for assigning keys; 0xba means none.
struct Game {
    char pad0[0x278];
    bool forceFirstButton;
};
extern Game* g_game;                             // 0x1279fd8

struct Input {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual float ButtonValue(int index, int button);
    char pad4[0x30 - 4];
    int count;
};
extern Input* g_input;                           // 0x1279680

// FUNCTION: 004607e0
int Input_GetFirstPressedButton()
{
    if (g_game->forceFirstButton)
        return 0x1a;
    int index = g_input->count - 1;

    // Priority is significant when several buttons are held at once.
#define CHECK_BUTTON(id) if (g_input->ButtonValue(index, id) != 0.0f) return id
    CHECK_BUTTON(0xb0);
    CHECK_BUTTON(0xb1);
    CHECK_BUTTON(0xb2);
    CHECK_BUTTON(0xb3);
    CHECK_BUTTON(0xb4);
    CHECK_BUTTON(0xb5);
    CHECK_BUTTON(0xb6);
    CHECK_BUTTON(0xb7);

    CHECK_BUTTON(0xae);
    CHECK_BUTTON(0xaf);

    CHECK_BUTTON(0x1a);
    CHECK_BUTTON(0x1b);
    CHECK_BUTTON(0x1c);
    CHECK_BUTTON(0x1d);
    CHECK_BUTTON(0x1e);
    CHECK_BUTTON(0x1f);

    CHECK_BUTTON(0x20);
    CHECK_BUTTON(0x21);
    CHECK_BUTTON(0x22);
    CHECK_BUTTON(0x23);
    CHECK_BUTTON(0x24);
    CHECK_BUTTON(0x25);
    CHECK_BUTTON(0x26);
    CHECK_BUTTON(0x27);
    CHECK_BUTTON(0x28);
    CHECK_BUTTON(0x29);
    CHECK_BUTTON(0x2a);
    CHECK_BUTTON(0x2b);
    CHECK_BUTTON(0x2c);
    CHECK_BUTTON(0x2d);
    CHECK_BUTTON(0x2e);
    CHECK_BUTTON(0x2f);

    CHECK_BUTTON(0x30);
    CHECK_BUTTON(0x31);
    CHECK_BUTTON(0x32);
    CHECK_BUTTON(0x33);
    CHECK_BUTTON(0x34);
    CHECK_BUTTON(0x35);
    CHECK_BUTTON(0x36);
    CHECK_BUTTON(0x37);
    CHECK_BUTTON(0x38);
    CHECK_BUTTON(0x39);
    CHECK_BUTTON(0x3a);
    CHECK_BUTTON(0x3b);
    CHECK_BUTTON(0x3c);
    CHECK_BUTTON(0x3d);
    CHECK_BUTTON(0x3e);
    CHECK_BUTTON(0x3f);

    CHECK_BUTTON(0x40);
    CHECK_BUTTON(0x41);
    CHECK_BUTTON(0x42);
    CHECK_BUTTON(0x43);
    CHECK_BUTTON(0x44);
    CHECK_BUTTON(0x45);
    CHECK_BUTTON(0x46);
    CHECK_BUTTON(0x47);
    CHECK_BUTTON(0x48);
    CHECK_BUTTON(0x49);
    CHECK_BUTTON(0x4a);
    CHECK_BUTTON(0x4b);
    CHECK_BUTTON(0x4c);
    CHECK_BUTTON(0x4d);
    CHECK_BUTTON(0x4e);
    CHECK_BUTTON(0x4f);

    CHECK_BUTTON(0x50);
    CHECK_BUTTON(0x51);
    CHECK_BUTTON(0x52);

    CHECK_BUTTON(0x54);
    CHECK_BUTTON(0x55);
    CHECK_BUTTON(0x56);
    CHECK_BUTTON(0x57);
    CHECK_BUTTON(0x58);
    CHECK_BUTTON(0x59);
    CHECK_BUTTON(0x5a);
    CHECK_BUTTON(0x5b);
    CHECK_BUTTON(0x5c);
    CHECK_BUTTON(0x5d);
    CHECK_BUTTON(0x5e);
    CHECK_BUTTON(0x5f);

    CHECK_BUTTON(0x60);
    CHECK_BUTTON(0x61);
    CHECK_BUTTON(0x62);
    CHECK_BUTTON(0x63);
    CHECK_BUTTON(0x64);
    CHECK_BUTTON(0x65);
    CHECK_BUTTON(0x66);
    CHECK_BUTTON(0x67);
    CHECK_BUTTON(0x68);
    CHECK_BUTTON(0x69);
    CHECK_BUTTON(0x6a);
    CHECK_BUTTON(0x6b);
    CHECK_BUTTON(0x6c);

    CHECK_BUTTON(0x6e);
    CHECK_BUTTON(0x6f);

    CHECK_BUTTON(0x70);
    CHECK_BUTTON(0x71);
    CHECK_BUTTON(0x72);

    CHECK_BUTTON(0x79);

    CHECK_BUTTON(0x83);
    CHECK_BUTTON(0x84);

    CHECK_BUTTON(0x8d);

    CHECK_BUTTON(0x8f);

    CHECK_BUTTON(0x90);

    CHECK_BUTTON(0x92);
    CHECK_BUTTON(0x93);
    CHECK_BUTTON(0x94);
    CHECK_BUTTON(0x95);
    CHECK_BUTTON(0x96);
    CHECK_BUTTON(0x97);
    CHECK_BUTTON(0x98);
    CHECK_BUTTON(0x99);
    CHECK_BUTTON(0x9a);
#undef CHECK_BUTTON
    return 0xba;
}
