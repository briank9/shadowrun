// STATUS: MATCH flags /O1 /Gy /Oy- (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Property setter "PointSize" of a text element: takes a number (type 4) and exchanges the font.
// NAME: XuiText_SetPropPointSize
// FUNCTION: 00b767d8
int __stdcall Resource_GetByHandle(int handle, int* out);
struct FieldTarget { int SetField(float v); };
int __stdcall Prop_ForwardIfTag4(int p1, int h, int* p3)
{
    int r = Resource_GetByHandle(h, &h);
    if (r >= 0) {
        if (h == 0 || p3[0] != 4)
            r = (int)0x80070057;
        else
            r = ((FieldTarget*)(h + 4))->SetField(((float*)p3)[1]);
    }
    return r;
}
