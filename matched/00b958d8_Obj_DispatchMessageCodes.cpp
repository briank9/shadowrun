// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a scene: focus between its controls, keys for moving the focus and going back, linking scenes and their transitions.
// NAME: XuiScene_OnMessage
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned bHandled;
    unsigned cbData;
    void* pvData;
    __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id)
{
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}

// The optional result of Ui_QueryPairOutPtr is passed in ESI.
struct XUIData {
    unsigned first;
    unsigned second;
};

static __declspec(noinline) void __stdcall Rec_InitTag7D7Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d7);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

static __declspec(noinline) int __stdcall Ui_QueryPairOutPtr(int hObj, unsigned* out)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7D7Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(hObj, &msg);
    if (out != 0) {
        *out = d.second;
    }
    return d.first;
}

struct XUIFocus { int from; unsigned char user; };
struct XUINotify { int type, source, size; int* extra; };
struct XUISize { float oldW, oldH, w, h; };
struct XUIDataPair { int value, prev; };
struct XUIElement {
    void ApplyToChildren(float, float);
    void CacheRect(float, float);
};
struct XUIList {
    int* objects;
    int count, capacity;
    int Append(const int*);
    void Remove(const int*);
};
extern int g_listClass;     // 0x198720c
extern int g_childClass;    // 0x19871d0
extern int g_elementClass;  // 0x19871c4

int __stdcall XuiHandle(int);
int __stdcall XuiLookup(int, int);
void __stdcall SetControlState(int, int, int);
int __stdcall IsDescendant(int, int);
void __stdcall SetFocusState(int, int);
void __stdcall GetParent(int, int*);
int __stdcall XuiGetId(int);
int __stdcall IsBackButton(int);
int __stdcall HasLink(int);
int __stdcall ReadValues(int, int, int*, int*, int*, int*);
int __stdcall QueryPath(int);
int __stdcall LoadResource(int, int, int, int*);
void __stdcall SetField(int, int, int);
int __stdcall Link(int, int, int, int);
int __stdcall GetPrevious(int);
void __stdcall NavigateBack(int, int, int);
int __stdcall GetResource(int);
int __stdcall GetPair(int, int*, int*);
int __stdcall GetLinkMode(int);
void __stdcall NotifyFocus(int, int, int);
int __stdcall SetFocus(int, unsigned char);
int __stdcall FindByPath(int, int);
void __stdcall FirstChild(int, int*);
int __stdcall HasChildren();
int __stdcall FocusChild(int, unsigned char, int);
void __stdcall NextChild(int, int*);
void __stdcall NotifyNoFocus(int, int);
void __stdcall AssignId(int, int, int*);
int __stdcall HasFlag2(int);
void __stdcall GetElement(int, XUIElement**);
int __stdcall AssignString(int*, int);
void __stdcall SetTimer(int, unsigned, int);
void __stdcall KillTimer(int, unsigned);
void __stdcall SendMessage(int, XUIMessage*);
int __stdcall CountChildren(int);
void __stdcall SetId(int, int);
void __stdcall ReleaseHandle(int);
int __stdcall IsEnabled(int);
void __stdcall Enable(int, int);
int __stdcall HandleMessage(XUIMessage*);
int __stdcall FindId(int, int);
int __stdcall FindSlot(int);
unsigned char __stdcall UserIndex(int);
void __stdcall NotifySelection(int, int, int);

struct XuiScene {
    int self, focusPath, current;
    XUIList children;
    int path, alternate, parent;
    char pad24[0x14];
    unsigned flags;
    int pad3c;
    int state0, state1, transitionFrom, transitionTo, childCount;
    int Validate();
    int ApplyTransition(void*, unsigned*);
    void RefreshBindingFlags();
    int Dispatch(XUIMessage*);
};

// FUNCTION: 00b958d8
int XuiScene::Dispatch(XUIMessage* msg)
{
  switch (msg->dwMessage) {
    case 4: {
        int child = XuiLookup(*(int*)msg->pvData, g_childClass);
        if (child) {
            AssignId(self, child, &childCount);
            if (HasFlag2(child)) {
                int id = XuiHandle(child);
                if (!children.Append(&id)) return 0x8007000e;
            }
        }
        break;
    }
    case 10:
        flags |= 0x20;
        break;
    case 12: {
        msg->bHandled = 1;
        XUIFocus* focus = (XUIFocus*)msg->pvData;
        NotifyFocus(2, XuiHandle(self), focus->from);
        if (Validate()) {
            if (SetFocus(current, focus->user) >= 0) return 0;
        } else {
            current = 0;
        }
        if (focusPath) {
            int child = FindByPath(self, focusPath);
            if (child && SetFocus(child, focus->user) >= 0) return 0;
        } else {
            int child;
            FirstChild(self, &child);
            while (child) {
                if (FocusChild(child, focus->user, HasChildren()) >= 0) return 0;
                NextChild(child, &child);
            }
        }
        NotifyNoFocus(XuiHandle(self), 1);
        break;
    }
    case 14: {
        XUINotify* n = (XUINotify*)msg->pvData;
        switch (n->type) {
        case 1: {
            if (flags & 0x10) break;
            int src = n->source;
            int back = IsBackButton(src);
            if (HasLink(src) || back) {
                msg->bHandled = 1;
                if (back) {
                    NavigateBack(self, GetPrevious(XuiHandle(self)), 0xfd);
                } else {
                    int destination = 0;
                    int hr = LoadResource(QueryPath(self), GetResource(src), 0, &destination);
                    if (hr < 0) return hr;
                    int from, to;
                    if (GetPair(src, &from, &to) >= 0) {
                        SetField(self, 0, from);
                        SetField(destination, 1, to);
                    }
                    hr = Link(self, GetLinkMode(src), destination, 0xfd);
                    if (hr < 0) return hr;
                }
            } else if (XuiLookup(src, g_listClass)) {
                int index = Ui_QueryPairOutPtr(src, 0);
                if (index < 0) return 0x80004005;
                int resource, mode, from, to;
                int hr = ReadValues(src, index, &resource, &mode, &from, &to);
                if (hr < 0) return hr;
                if (resource) {
                    msg->bHandled = 1;
                    int destination = 0;
                    hr = LoadResource(QueryPath(self), resource, 0, &destination);
                    if (hr < 0) return hr;
                    SetField(self, 0, from);
                    SetField(destination, 1, to);
                    hr = Link(self, mode, destination, 0xfd);
                    if (hr < 0) return hr;
                }
            }
            break;
        }
        case 2: {
            int source = n->source;
            int old = *n->extra;
            if (IsDescendant(self, source)) {
                if (!old || !IsDescendant(self, old)) SetFocusState(self, 1);
                int owner = 0;
                GetParent(source, &owner);
                if (owner == XuiHandle(self) && current != source) {
                    int previous = current;
                    current = source;
                    NotifySelection(XuiHandle(self), XuiGetId(current), XuiGetId(previous));
                }
            }
            break;
        }
        case 3:
            if (!IsDescendant(self, *n->extra)) SetFocusState(self, 0);
            break;
        }
        break;
    }
    case 15: {
        int* id = (int*)msg->pvData;
        if ((flags & 1) && *id == XuiHandle(self)) {
            flags &= ~1;
            if (!(flags & 2)) SetControlState(self, state0, state1);
        }
        break;
    }
    case 16: {
        XUISize* size = (XUISize*)msg->pvData;
        int h = XuiLookup(self, g_elementClass);
        if (h) {
            XUIElement* e;
            GetElement(h, &e);
            if (e) {
                e->ApplyToChildren(size->w, size->h);
                e->CacheRect(size->w, size->h);
            }
        }
        break;
    }
    case 24:
        if (path) {
            *(int*)msg->pvData = path;
            msg->bHandled = 1;
        }
        break;
    case 25: {
        int hr = AssignString(&path, *(int*)msg->pvData);
        if (hr < 0) return hr;
        msg->bHandled = 1;
        break;
    }
    case 27:
        msg->bHandled = 1;
        *(int*)msg->pvData = parent;
        break;
    case 28:
        msg->bHandled = 1;
        ((XUIDataPair*)msg->pvData)->prev = parent;
        parent = XuiHandle(*(int*)msg->pvData);
        break;
    case 29: {
        void* transition = msg->pvData;
        int hr = ApplyTransition(transition, &msg->bHandled);
        if (hr >= 0 && (flags & 8)) SetTimer(self, 0xaabbccdd, 250);
        return hr;
    }
    case 30:
        msg->bHandled = 1;
        if (flags & 8) KillTimer(self, 0xaabbccdd);
        break;
    case 31:
        msg->bHandled = 1;
        ReleaseHandle(self);
        flags |= 4;
        break;
    case 32: {
        if (flags & 0x20) break;
        int h = *(int*)msg->pvData;
        int child = XuiLookup(h, g_childClass);
        if (child) {
            childCount = CountChildren(self);
            SetId(child, -1);
            int id = XuiHandle(child);
            children.Remove(&id);
        }
        break;
    }
    case 34:
        if (alternate) {
            *(int*)msg->pvData = alternate;
            msg->bHandled = 1;
        }
        break;
    case 35: {
        int hr = AssignString(&alternate, *(int*)msg->pvData);
        if (hr < 0) return hr;
        msg->bHandled = 1;
        break;
    }
    case 36:
    case 37:
        for (int i = 0; i < children.count; ++i) {
            SendMessage(children.objects[i], msg);
            if (msg->bHandled) break;
        }
        break;
    case 39:
        if (*(unsigned*)msg->pvData == 0xaabbccdd) {
            msg->bHandled = 1;
            KillTimer(self, 0xaabbccdd);
            if (!IsEnabled(self)) Enable(self, 1);
        }
        break;
    case 42:
        msg->bHandled = 1;
        RefreshBindingFlags();
        break;
    case 0x7d7: {
        int id = -1, selected = 0;
        msg->bHandled = 1;
        if (Validate()) {
            id = XuiGetId(current);
            selected = current;
        }
        ((XUIDataPair*)msg->pvData)->value = id;
        ((XUIDataPair*)msg->pvData)->prev = selected;
        break;
    }
    case 0x7d8: {
        msg->bHandled = 1;
        int child = FindId(self, *(int*)msg->pvData);
        if (!child) return 0x8030000a;
        if (current != child) {
            int previous = current;
            current = child;
            int slot = FindSlot(self);
            if (slot) SetFocus(child, UserIndex(slot));
            NotifySelection(XuiHandle(self), XuiGetId(child), XuiGetId(previous));
        }
        break;
    }
    case 0x802:
        return HandleMessage(msg);
  }
  return 0;
}
