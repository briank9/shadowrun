// STATUS: MATCH
// DOES: [UI] Sets a timeline to its last frame and sends the message 0xF.
// NAME: XuiTimeline_ShowLastFrame_00b8aacd
// FUNCTION: 00b8aacd
struct XuiObj { char pad_0[0xc]; int field_c; };
int __stdcall Get_Field0x34(XuiObj* p);
void __stdcall Anim_ForEachTrackSelectKey(XuiObj* p, int v);
void __stdcall Obj_ReleaseHandleAfterCall(XuiObj* p, int code);

void __stdcall Xui_UpdateScrollLayout(XuiObj* p)
{
    if (p) {
        int v = p->field_c;
        if (v < 0) {
            v = Get_Field0x34(p);
        }
        Anim_ForEachTrackSelectKey(p, v);
        Obj_ReleaseHandleAfterCall(p, 0xf);
    }
}
