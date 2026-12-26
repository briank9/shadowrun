// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a radio group: counts its buttons, follows presses and focus, and answers questions about the chosen button.
// NAME: XuiRadioGroup_OnMessage
typedef void* HXUIOBJ;
struct XUIMessage {
    unsigned size;
    unsigned code;
    int handled;
    unsigned flags;
    void* data;
};
struct Notification {
    unsigned code;
    HXUIOBJ source;
    int size;
    void* data;
};
struct KeyData { int key; unsigned char user; };
struct Selection { int id; HXUIOBJ obj; };

extern void* g_typeA;
extern void* g_typeB;
extern void* g_typeC;
int __stdcall XuiIsType(HXUIOBJ, void*);
int __stdcall Node_CountChildren(HXUIOBJ);
void __stdcall Xui_SetFieldByName(HXUIOBJ, int);
int __stdcall Obj_WalkUntilHandleMatch(HXUIOBJ, HXUIOBJ);
void __stdcall Submit_ElementEvent(HXUIOBJ, int);
void __stdcall Query_StringPropSetByteVisit(HXUIOBJ, unsigned char);
HXUIOBJ __stdcall XuiGetOuter(HXUIOBJ);
int __stdcall Class_DispatchByType2(int, HXUIOBJ, int);
int __stdcall Xui_RegisterSlot(HXUIOBJ, unsigned char);
void __stdcall Handle_GetChildValue(HXUIOBJ, HXUIOBJ*);
int __stdcall Getter_HasPositiveCount();
int __stdcall Tree_EnumerateChildrenRecursive(HXUIOBJ, unsigned char, int);
void __stdcall Xui_QueryNodeName(HXUIOBJ, HXUIOBJ*);
void __stdcall Id_AssignOrRegister(HXUIOBJ, int, int*);
HXUIOBJ __stdcall Resource_GetValueAfterInitC(HXUIOBJ, int);
int __stdcall Xui_GetIdFieldOrNegOne(HXUIOBJ);

struct Control {
    HXUIOBJ obj;
    HXUIOBJ bound;
    int count;
    int SetBoundObject(HXUIOBJ);
    int SetFlag(XUIMessage*);
    int OnMessage(XUIMessage*);
};

// FUNCTION: 00b8af53
int Control::OnMessage(XUIMessage* msg)
{
    switch (msg->code) {
    case 0x20:
        if (XuiIsType(*(HXUIOBJ*)msg->data, g_typeA) || XuiIsType(*(HXUIOBJ*)msg->data, g_typeB)) {
            count = Node_CountChildren(obj);
            Xui_SetFieldByName(*(HXUIOBJ*)msg->data, -1);
        }
        break;
    case 0xe: {
        Notification* n = (Notification*)msg->data;
        switch (n->code) {
        case 2: {
            HXUIOBJ child = n->source;
            HXUIOBJ other = *(HXUIOBJ*)n->data;
            if (Obj_WalkUntilHandleMatch(obj, child) &&
                (!other || !Obj_WalkUntilHandleMatch(obj, other)))
                Submit_ElementEvent(obj, 1);
            break;
        }
        case 3:
            if (!Obj_WalkUntilHandleMatch(obj, *(HXUIOBJ*)n->data))
                Submit_ElementEvent(obj, 0);
            break;
        case 1: {
            msg->handled = 1;
            unsigned char* user = (unsigned char*)n->data;
            HXUIOBJ child = n->source;
            if (child == bound) bound = 0;
            int result = SetBoundObject(child);
            if (result < 0) return result;
            Query_StringPropSetByteVisit(obj, *user);
            break;
        }
        }
        break;
    }
    case 0xc: {
        KeyData* data = (KeyData*)msg->data;
        Class_DispatchByType2(2, XuiGetOuter(obj), data->key);
        if (bound) {
            if (Xui_RegisterSlot(bound, data->user) >= 0)
                msg->handled = 1;
        } else {
            HXUIOBJ child;
            Handle_GetChildValue(obj, &child);
            while (child) {
                if (Tree_EnumerateChildrenRecursive(child, data->user, Getter_HasPositiveCount()) == 0) {
                    msg->handled = 1;
                    break;
                }
                Xui_QueryNodeName(child, &child);
            }
        }
        break;
    }
    case 4: {
        HXUIOBJ child = *(HXUIOBJ*)msg->data;
        if (XuiIsType(child, g_typeA) || XuiIsType(child, g_typeB)) {
            int type = XuiIsType(child, g_typeC);
            Id_AssignOrRegister(obj, type, &count);
        }
        break;
    }
    case 0x7d4:
        msg->handled = 1;
        *(HXUIOBJ*)msg->data = bound;
        break;
    case 0x802:
        return SetFlag(msg);
    case 0x7d8: {
        msg->handled = 1;
        HXUIOBJ child = Resource_GetValueAfterInitC(obj, *(int*)msg->data);
        if (!child) return 0x8030000a;
        return SetBoundObject(child);
    }
    case 0x7d7:
        msg->handled = 1;
        ((Selection*)msg->data)->id = Xui_GetIdFieldOrNegOne(bound);
        ((Selection*)msg->data)->obj = bound;
        break;
    case 0x7d5:
        msg->handled = 1;
        return SetBoundObject(*(HXUIOBJ*)msg->data);
    }
    return 0;
}
