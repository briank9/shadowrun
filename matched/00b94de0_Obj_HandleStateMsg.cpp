// COMPILER: RTM
// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message function of all menu elements: drawing, hit test, size, showing, turning input on or off, and cleaning up at the end.
// NAME: XuiElement_OnMessage
struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    int bHandled;
    unsigned cbData;
    void* pvData;
};

int __stdcall Class_FindTypeIn4Slots(int h);
int __stdcall Slot_FindIndexForHandle(int h);
void __stdcall Xui_RegisterSlot(int a, int b);
void __stdcall Global_ClearAndDestroyHandle(int h);
void __stdcall List_RemoveValueAndAdjust(void* p);
void __stdcall Anim_ResetTrack(void* p);
void __stdcall SafeFree_Object(void* p);
void __stdcall Handle_ValidateAndFinalize(int h);

struct XObj {
    int hObj;
    int pad_4[5];
    int* list;          // +0x18
    int pad_1c[(0xe0 - 0x1c) / 4];
    void* sub;          // +0xe0
    int pad_e4[2];
    unsigned flags;     // +0xec
    void Matrix_UpdateHierarchy();
    int Xui_SetVisibleFlag(XUIMessage* m);
    int Visibility_TestBoxTransform(XUIMessage* m);
    int Copy_PairToBlockSetFlag(XUIMessage* m);
    void Obj_UnlinkFromList(int a);
    int Obj_HandleStateMsg(XUIMessage* m);
};

// FUNCTION: 00b94de0
int XObj::Obj_HandleStateMsg(XUIMessage* m)
{
    switch (m->dwMessage) {
    case 0:
        Matrix_UpdateHierarchy();
        m->bHandled = 1;
        if (flags & 1)
            return Xui_SetVisibleFlag(m);
        break;
    case 3:
        return Visibility_TestBoxTransform(m);
    case 6:
        return Copy_PairToBlockSetFlag(m);
    case 10: {
        if (Class_FindTypeIn4Slots(hObj))
            Xui_RegisterSlot(0, Slot_FindIndexForHandle(hObj));
        Global_ClearAndDestroyHandle(hObj);
        void** ps = &sub;
        if (*ps)
            List_RemoveValueAndAdjust(*ps);
        void* s = *ps;
        if (s) {
            Anim_ResetTrack(s);
            SafeFree_Object(s);
        }
        Obj_UnlinkFromList(1);
        while (list)
            Handle_ValidateAndFinalize(*list);
        break;
    }
    case 0x11:
        m->bHandled = 1;
        *(int*)m->pvData = (flags & 1) == 1;
        break;
    case 0x12:
        m->bHandled = 1;
        if (*(int*)m->pvData)
            flags |= 1;
        else
            flags &= ~1;
        break;
    }
    return 0;
}
