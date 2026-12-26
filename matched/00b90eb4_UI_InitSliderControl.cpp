// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a slider: finds its parts, handles keys, mouse, arrows and the timer, and shows changes.
// NAME: XuiSlider_OnMessage
struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    int bHandled;
    unsigned pad_c;
    void* pvData;
};

long __stdcall Handle_ResolveTableEntry(void* h, void** out);
long __stdcall Resource_InvokeChainForHandle(void* h, XUIMessage* msg);
long __stdcall Xui_GetChildHandleChecked(void* h, void** out);
long __stdcall Xui_FindNamedEntryChecked(void* h, const wchar_t* name, void** out);
long __stdcall Class_MarkTreeFlag20Recursive(void* h);
int __stdcall Resource_GetValueAfterZeroInit7D2(void* h);
int __stdcall Input_MapKeyCodeToSlot(int key, int x);

struct HObj { void* h; HObj() {} };
inline long GetChild(void* o, void** out) { *out = 0; return Xui_GetChildHandleChecked(o, out); }

struct Data5 { int code; void* h; int pad; int* out; };

struct Slider {
    void* hObj;
    void* hBody;
    void* hMin;
    void* hMax;
    int vmin;
    int vmax;
    int value;
    int step;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int pad_34[5];
    unsigned char flags;

    long OnX30(XUIMessage* m);
    long OnX31(XUIMessage* m);
    long OnX33(XUIMessage* m);
    long OnX34(XUIMessage* m);
    long OnX35(XUIMessage* m);
    void ClearPendingFlag();
    int ArmPendingTick(int dir);
    void SetValueClamped(int v);
    void UpdateThumbPosition(int a, int b, int c);
    void UpdateChildrenScrollState();
    long ProcessMessage(XUIMessage* m);
    __forceinline void StepDown(XUIMessage* m) {
        if ((step > 0 && value != vmin) || (step < 0 && value != vmax)) {
            if (!ArmPendingTick(-1)) SetValueClamped(value - step);
            m->bHandled = 1;
        }
    }
    __forceinline void StepUp(XUIMessage* m) {
        if ((step > 0 && value != vmax) || (step < 0 && value != vmin)) {
            if (!ArmPendingTick(1)) SetValueClamped(value + step);
            m->bHandled = 1;
        }
    }
};

// FUNCTION: 00b90eb4
long Slider::ProcessMessage(XUIMessage* m)
{
    switch (m->dwMessage) {
    case 0xe: {
        Data5* d = (Data5*)m->pvData;
        switch (d->code) {
        case 7:
            if (Resource_GetValueAfterZeroInit7D2(hObj) && !(flags & 2)) {
                m->bHandled = 1;
                d = (Data5*)m->pvData;
                int* out = d->out;
                void* h = d->h;
                if (h == hMin) {
                    out[1] = 1;
                    SetValueClamped(value - step);
                    return 0;
                }
                if (h == hMax) {
                    out[1] = 1;
                    SetValueClamped(value + step);
                }
            }
            return 0;
        case 5:
            m->bHandled = 1;
            if (d->h == hMin || d->h == hMax) UpdateChildrenScrollState();
            break;
        }
        break;
    }
    case 0x7d6: {
        void* h;
        Handle_ResolveTableEntry(hObj, &h);
        if (h != 0) {
            Resource_InvokeChainForHandle(h, m);
            m->bHandled = 1;
            int* d = (int*)m->pvData;
            UpdateThumbPosition(1, d[0], d[1]);
            UpdateChildrenScrollState();
            return 0;
        }
        break;
    }
    case 0x7df: {
        Data5* d = (Data5*)m->pvData;
        if (d->code == 0 && (int)d->h == 1) {
            d->out = &f30;
            m->bHandled = 1;
            return 0;
        }
        break;
    }
    case 0x30:
        return OnX30(m);
    case 9: {
        hBody = 0;
        hMin = 0;
        hMax = 0;
        void* h;
        Handle_ResolveTableEntry(hObj, &h);
        if (h == 0) return 0;
        Resource_InvokeChainForHandle(h, m);
        {
            HObj child;
            m->bHandled = 1;
            GetChild(hObj, &child.h);
            if (child.h == 0) return 0;
            Xui_FindNamedEntryChecked(child.h, L"SliderBody", &hBody);
            Xui_FindNamedEntryChecked(child.h, L"ScrollMin", &hMin);
            Xui_FindNamedEntryChecked(child.h, L"ScrollMax", &hMax);
            Class_MarkTreeFlag20Recursive(hBody);
            UpdateThumbPosition(1, 0, 0);
            UpdateChildrenScrollState();
        }
        return 0;
    }
    case 0x13:
        SetValueClamped(value);
        return 0;
    case 0x24: {
        if (!Resource_GetValueAfterZeroInit7D2(hObj)) return 0;
        int k = Input_MapKeyCodeToSlot(*(int*)m->pvData, 0);
        if (!(flags & 1)) {
            if (k == 1) StepDown(m);
            else if (k == 2) StepUp(m);
        } else {
            if (k == 4) StepDown(m);
            else if (k == 3) { StepUp(m); return 0; }
        }
        return 0;
    }
    case 0x25: {
        int* d = (int*)m->pvData;
        if (!(flags & 2)) return 0;
        int k = Input_MapKeyCodeToSlot(*d, 0);
        if (!(!(flags & 1) ? (k == 1 || k == 2) : (k == 3 || k == 4))) return 0;
        m->bHandled = 1;
        ClearPendingFlag();
        return 0;
    }
    case 0xd:
        if (flags & 2) ClearPendingFlag();
        return 0;
    case 0x27:
        if (*(unsigned*)m->pvData != 0xaabbccdd) return 0;
        m->bHandled = 1;
        f28 += f20;
        SetValueClamped(f2c * f28 + value);
        return 0;
    case 0x31:
        return OnX31(m);
    case 0x33:
        return OnX33(m);
    case 0x34:
        return OnX34(m);
    case 0x35:
        return OnX35(m);
    }
    return 0;
}
