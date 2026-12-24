// STATUS: MATCH
// DOES: [Rendering] Divides the screen for one to four players and sets the viewing angle for each part.
// NAME: SplitScreen_SetLayout
struct Slot {
    char pad[0x40];
    float fov, aspect;
    int fields[2];
};
struct Layout {
    char pad[0x10];
    Slot* slots;
    void WriteEntry(int, int, int, int, int, int);       // 0x53aae0
    void SetEntry50(int, int, int, int, float, float);   // 0x53ab50
    void Layout_SetSlotPair(int, int, float, float);     // 0x732700
    __forceinline void SetProjection(int i, float fov, float aspect) {
        slots[i].fov = fov;
        slots[i].aspect = aspect;
    }
    void Layout_SetViewportGrid(int, int, int, int, bool, bool);
};
extern bool g_displayEnabled, g_is16x10;

static const float kWideFov = 1.4835298f;     // 85 degrees
static const float kSplitFov = 1.57079637f;   // 90 degrees
static const float kNormalFov = 1.22173047f;  // 70 degrees

// FUNCTION: 007329c0
void Layout::Layout_SetViewportGrid(int width, int height, int viewW, int viewH, bool center, bool wide)
{
    int halfH = height / 2;
    int halfW = width / 2;
    int splitW, offset;
    float scale;
    if (wide) {
        splitW = halfH * 8 / 3;
        offset = (width - splitW) / 2;
        scale = 0.75f;
    } else {
        splitW = width;
        offset = 0;
        scale = 1.0f;
    }
    float aspect = g_displayEnabled && g_is16x10 ? 1.6f : 16.0f / 9.0f;
    int x = 0, y = 0;
    if (center) {
        x = (width - viewW) / 2;
        y = (height - viewH) / 2;
    }
    WriteEntry(1, 0, x, y, viewW, viewH);
    SetEntry50(1, 0, viewW, viewH, 1.0f, 1.0f);

    WriteEntry(2, 0, offset, 0, splitW, halfH);
    WriteEntry(2, 1, offset, halfH, splitW, halfH);
    SetEntry50(2, 0, splitW, halfH, scale, 0.5f);
    SetEntry50(2, 1, splitW, halfH, scale, 0.5f);

    WriteEntry(3, 0, offset, 0, splitW, halfH);
    WriteEntry(3, 1, 0, halfH, halfW, halfH);
    WriteEntry(3, 2, halfW, halfH, halfW, halfH);
    SetEntry50(3, 0, splitW, halfH, scale, 0.5f);
    SetEntry50(3, 1, halfW, halfH, 0.5f, 0.5f);
    SetEntry50(3, 2, halfW, halfH, 0.5f, 0.5f);

    WriteEntry(4, 0, 0, 0, halfW, halfH);
    WriteEntry(4, 1, halfW, 0, halfW, halfH);
    WriteEntry(4, 2, 0, halfH, halfW, halfH);
    WriteEntry(4, 3, halfW, halfH, halfW, halfH);
    SetEntry50(4, 0, halfW, halfH, 0.5f, 0.5f);
    SetEntry50(4, 1, halfW, halfH, 0.5f, 0.5f);
    SetEntry50(4, 2, halfW, halfH, 0.5f, 0.5f);
    SetEntry50(4, 3, halfW, halfH, 0.5f, 0.5f);

    float gridFov, gridAspect;
    if (wide) {
        SetProjection(0, kWideFov, aspect);
        SetProjection(1, kSplitFov, 8.0f / 3.0f);
        SetProjection(2, kSplitFov, 8.0f / 3.0f);
        SetProjection(3, kSplitFov, 8.0f / 3.0f);
        gridFov = kWideFov;
        gridAspect = aspect;
    } else {
        if (center)
            Layout_SetSlotPair(1, 0, kWideFov, aspect);
        else
            Layout_SetSlotPair(1, 0, kNormalFov, 4.0f / 3.0f);
        SetProjection(1, kSplitFov, 8.0f / 3.0f);
        SetProjection(2, kSplitFov, 8.0f / 3.0f);
        SetProjection(3, kSplitFov, 8.0f / 3.0f);
        gridFov = kNormalFov;
        gridAspect = 4.0f / 3.0f;
    }
    SetProjection(4, gridFov, gridAspect);
    SetProjection(5, gridFov, gridAspect);
    SetProjection(6, gridFov, gridAspect);
    SetProjection(7, gridFov, gridAspect);
    SetProjection(8, gridFov, gridAspect);
    SetProjection(9, gridFov, gridAspect);
}
