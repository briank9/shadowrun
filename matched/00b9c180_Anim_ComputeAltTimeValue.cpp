// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Works out the size a sideways list of input suggestions needs for a number of entries; 0 when the list is not sideways.
// NAME: XuiCandidateList_GetSizeHorizontal
struct Layout {
    char pad[0x20];
    float width, height;
    char pad28[0x28];
    float x, y;
    char pad58[8];
    int mode;
};
extern unsigned g_class;
extern Layout* __stdcall resolve(unsigned, unsigned);

// FUNCTION: 00b9c180
void __stdcall Anim_ComputeAltTimeValue(unsigned handle, unsigned count, float* width, float* height)
{
    *width = *height = 0;
    Layout* obj = resolve(handle, g_class);
    if (obj && obj->mode == 1) {
        double margin = obj->x < obj->width - 1.0 ? obj->x : obj->width - 1.0;
        *width = (float)(count * obj->width + (obj->x + margin));
        *height = obj->y * 2 + obj->height;
    }
}
