// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Works out the size an upright list of input suggestions needs for a number of entries; 0 when the list is not upright.
// NAME: XuiCandidateList_GetSizeVertical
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

// FUNCTION: 00b9c10f
void __stdcall Anim_ComputeTimeValue(unsigned handle, unsigned count, float* width, float* height)
{
    *width = *height = 0;
    Layout* obj = resolve(handle, g_class);
    if (obj && !obj->mode) {
        *width = obj->x * 2 + obj->width;
        double margin = obj->y < obj->height - 1.0 ? obj->y : obj->height - 1.0;
        *height = (float)(count * obj->height + (obj->y + margin));
    }
}
