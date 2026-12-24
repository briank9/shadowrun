// STATUS: MATCH
// DOES: [HUD] Shows the mark of the smartlink display while the crosshair is on a team mate.
// NAME: CSRSmartlinkHUD::SetTeamMateMark
// Widget_SetPressState: timestamped pressed-state toggle (CSRSmartlinkHUD family), then 0x44f8b0.
void __stdcall Xui_PropagateToChildrenChecked(void* scene, int a, int b, int c, int d, int e);

struct GameClock {
    char pad_0[0x30];
    double now;
};
extern GameClock* g_clock;

struct Widget {
    char pad_0[4];
    void* xuiScene;          // 0x04
    char pad_8[0x50];
    int busy;                // 0x58
    char pad_5c[0x18];
    int k74;                 // 0x74
    int k78;                 // 0x78
    int k7c;                 // 0x7c
    bool pressed;            // 0x80
    char pad_81[0x27];
    double pressTime;        // 0xa8
    void SetChildren(bool b);
    void SetPressState(bool b);
};

// FUNCTION: 0044f940
void Widget::SetPressState(bool b)
{
    if (b) {
        pressTime = g_clock->now;
        if (!pressed) {
            pressed = true;
            if (busy == 0)
                Xui_PropagateToChildrenChecked(xuiScene, k74, k74, k78, 0, 0);
        }
    } else if (pressed && g_clock->now - pressTime > 0.5) {
        pressed = false;
        Xui_PropagateToChildrenChecked(xuiScene, k78, k78, k7c, 0, 0);
    }
    SetChildren(b);
}
