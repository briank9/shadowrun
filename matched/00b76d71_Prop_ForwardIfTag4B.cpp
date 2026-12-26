// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /EHsc /arch:SSE2
// DOES: [UI] Property setter "PointSize" of a text presenter: takes a number (type 4) and exchanges the font.
// NAME: XuiTextPresenter_SetPropPointSize
extern int __stdcall Resource_GetByHandle(int h, void** out);
struct Target { int SetFloat(float val); };
struct Prop { int tag; float fval; };
// FUNCTION: 00b76d71
int __stdcall Prop_ForwardIfTag4B(int p1, int h, Prop* prop) {
    int hr = Resource_GetByHandle(h, (void**)&h);
    if (hr >= 0) {
        if (h && prop->tag == 4) {
            hr = ((Target*)((char*)h + 4))->SetFloat(prop->fval);
        } else {
            hr = 0x80070057;
        }
    }
    return hr;
}
