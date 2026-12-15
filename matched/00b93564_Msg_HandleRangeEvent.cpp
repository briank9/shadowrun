// STATUS: 12.7% real size 4040 incl. jump tables (TSV 2024); build with tools/match/ltcg.py: 98% instruction similarity, remaining diffs = slot kept in edx, xor ecx/inc ecx, 3 cross-jump merge directions, 0x7e6 rem reassociation, 0x7d8/0x7db cmp-before-store order
// FLAGS: /O1 /Oy- /GS- /Gy
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" double __cdecl floor(double);

__forceinline float FloorF(float x) { return (float)floor((double)x); }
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
struct XUINotify {
    unsigned dwNotify;
    unsigned hObjSource;
    unsigned cbData;
    void* pvData;
};
static __declspec(noinline) void __stdcall XuiNotify(XUIMessage* pMsg, XUINotify* pNotify, unsigned dwNotify, unsigned hObjSource)
{
    pMsg->Init(0xe);
    _XuiMessageExtra(pMsg, pNotify, sizeof(*pNotify));
    pNotify->dwNotify = dwNotify;
    pNotify->hObjSource = hObjSource;
}
static __declspec(noinline) void _XuiNotifyExtra(XUINotify* pNotify, void* pData, unsigned cbData)
{
    pNotify->pvData = pData;
    memset(pData, 0, cbData);
    pNotify->cbData = cbData;
}
struct XUIData2 { int f0; int f4; };
struct XUIData16 { char pad0[16]; };

static __declspec(noinline) void __stdcall Rec_InitTag06StoreTwo(XUIMessage* pMsg, XUINotify* pNotify, XUIData2* pData, unsigned hObjSource, int a0, int a4)
{
    XuiNotify(pMsg, pNotify, 6, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}
static __declspec(noinline) void __stdcall Rec_InitTag7D6Zeroed(XUIMessage* pMsg, XUIData16* pData)
{
    pMsg->Init(0x7d6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}
static __declspec(noinline) void __stdcall Rec_InitTag7D7Zeroed(XUIMessage* pMsg, XUIData2* pData)
{
    pMsg->Init(0x7d7);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
static __declspec(noinline) int __stdcall Ui_QueryPairOutPtr(int hObj, unsigned* out)
{
    XUIMessage msg;
    XUIData2 d;
    Rec_InitTag7D7Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(hObj, &msg);
    if (out != 0) {
        *out = d.f4;
    }
    return d.f0;
}

int __stdcall FUN_00b75ba6(int h);
int __stdcall FUN_00b75b31(int a, int b);
extern int DAT_0198720c;
int __stdcall Query_ReadValueAsStruct(int h, unsigned char b, int v);
void __stdcall Resource_InvokeChainInit7E7(int h, int v);
int __stdcall Obj_WalkUntilHandleMatch(int h, int h2);
void __stdcall Submit_ElementEvent(int h, int v);
int __stdcall Xui_GetIdFieldOrNegOne(int h);
int __stdcall Resource_GetValueAfterInit7E3(int h, int v);
int __stdcall Resource_GetValueAfterZeroInit7D0(int h);
void __stdcall Resource_InvokeChainWithPair(int h, int a, int b);
void __stdcall Query_StringPropSetByteVisit(int h, unsigned char b);
void __stdcall Class_DispatchByType2(int k, int h, int v);
void __stdcall Xui_RegisterSlot(int h, unsigned char b);
void __stdcall Resource_InvokeChainInit7D6Id(int h, int v);
int __stdcall w_TlsGetValue();
int __stdcall Input_CheckAndCommitBinding(int h);
int __stdcall Xui_GetChildHandleChecked(int h, int* out);
int __stdcall Input_MapKeyCodeToSlot(int k, int z);
void __stdcall Resource_InvokeChainWithValue(int h, int v);
void __stdcall Resource_InvokeChainWithMsgObj(int h, int v);
int __stdcall Obj_QueryStringProperty(int h, int* out);
int __stdcall Resource_GetValueAfterInit7E8(int h, int v);
int __stdcall Resource_GetValueAfterZeroInit7D2(int h);
void __stdcall Resource_InvokeChainInit7D3(int h, int v);
int __stdcall Table_FindMatchingSlot(int h);
int __stdcall Slot_FindIndexForHandle(int h);
void __stdcall Resource_InvokeChainInitEmpty(int h);
void __stdcall Tree_InitPairThenVisitAncestors(int h, int a, int b);
int __stdcall Class_GetPairOrFail(int h, float* a, float* b);
void __stdcall Xui_SetFieldByName(int h, int v);
void __stdcall Resource_InvokeChainInitOneField(int h, int v);
void __stdcall Resource_InvokeChainInit7D1(int h, int v);
int __stdcall Obj_GetQueryValueClamped(int h);
int __stdcall Range_ContainsIndex(int h, int i);
int __stdcall Api_TryStagesReturnFirst(int h, int i);
int __stdcall Resource_GetValueAfterInitC(int h, int i);
void __stdcall Tree_VisitAncestorsCallback(int h, XUIMessage* m);

struct XuiList {
    int hObj;       // 0
    int f04;        // 4
    int f08;        // 8
    int f0c;        // c
    int f10;        // 10
    int f14;        // 14
    int h18;        // 18
    int h1c;        // 1c
    float f20;      // 20
    float f24;      // 24
    int pad28[4];   // 28
    float f38;      // 38
    float f3c;      // 3c
    float f40;      // 40
    float f44;      // 44
    int pad48[2];   // 48
    float f50;      // 50
    float f54;      // 54
    int pad58[2];   // 58
    int orient;     // 60
    int pad64[2];   // 64
    int count;      // 6c
    int* items;     // 70
    int sel;        // 74
    int pad78[2];   // 78
    int top;        // 80
    int cur;        // 84
    int total;      // 88
    unsigned flags; // 8c

    int StepValueByMultiplier(int dir);
    int IsItemVisibleInScroll();
    void ApplyAllEntries();
    void ReleaseChildren();
    int ApplyPropertySet(int h);
    void UpdateChildLayouts(float a, float b, float c, float d);
    int StepValueFromRecord(XUIMessage* m);
    int IsIndexInRange();
    int IsReadyAndIdle();
    int CountMatchesAfterScan();
    int ComputeVisibleIndex();
    int GetFieldByModeA();
    int GetFieldByModeB();
    int SetBusyAndRegisterSlot(int h);
    void UpdateSequence();
    int SetFlag8Return0(XUIMessage* m);

    __forceinline void UpdateSel(const int& item, const int& t)
    {
        if (item >= t && item < t + ComputeVisibleIndex())
            sel = item - t;
        else
            sel = -1;
    }
    __forceinline int IsVisibleIdx(int idx)
    {
        if (total != 0 && count != 0) {
            int t = top;
            if (t >= 0 && idx >= t && idx < t + ComputeVisibleIndex())
                return 1;
        }
        return 0;
    }
    int OnMessage(XUIMessage* msg);
};

__declspec(noinline) int XuiList::IsIndexInRange()
{
    if (cur < 0 || cur >= total || sel < 0 || sel >= count)
        return 0;
    return 1;
}
__declspec(noinline) int XuiList::IsReadyAndIdle()
{
    if (IsIndexInRange() && sel == 0)
        return 1;
    return 0;
}
__declspec(noinline) int XuiList::CountMatchesAfterScan()
{
    if (IsIndexInRange() == 0 || sel + 1 != count)
        return 0;
    return 1;
}

// FUNCTION: 00b93564
int XuiList::OnMessage(XUIMessage* msg)
{
    switch (msg->dwMessage) {
    case 0x7dc: {
        int* d = (int*)msg->pvData;
        int r;
        switch (d[0]) {
        case 5:
            msg->bHandled = 1;
            r = GetFieldByModeB();
            break;
        case 4:
            msg->bHandled = 1;
            r = GetFieldByModeA();
            break;
        case 3:
            msg->bHandled = 1;
            r = count;
            break;
        case 1:
            msg->bHandled = 1;
            r = ComputeVisibleIndex();
            break;
        default:
            goto done;
        }
        d[1] = r;
        break;
    }
    case 0xe: {
        XUINotify* n = (XUINotify*)msg->pvData;
        switch (n->dwNotify) {
        case 7: {
            msg->bHandled = 1;
            int* d = (int*)n->pvData;
            int src = n->hObjSource;
            if (src == h18) {
                d[1] = 1;
                StepValueByMultiplier(1);
                return 0;
            }
            if (src == h1c) {
                d[1] = 1;
                StepValueByMultiplier(-1);
                return 0;
            }
            {
                d[1] = Query_ReadValueAsStruct(hObj, (unsigned char)d[2], d[0]);
            }
            return 0;
        }
        case 1: {
            msg->bHandled = 1;
            unsigned char* pd = (unsigned char*)n->pvData;
            int src = n->hObjSource;
            if (f04) {
                int v = Resource_GetValueAfterInit7E3(FUN_00b75ba6(hObj), Xui_GetIdFieldOrNegOne(src));
                int w = Resource_GetValueAfterZeroInit7D0(src);
                if ((v && !w) || (!v && w))
                    Resource_InvokeChainWithPair(FUN_00b75ba6(hObj), Xui_GetIdFieldOrNegOne(src), w);
            }
            Query_StringPropSetByteVisit(hObj, *pd);
            return 0;
        }
        case 2: {
            int src = n->hObjSource;
            int h = *(int*)n->pvData;
            if (Obj_WalkUntilHandleMatch(hObj, src)) {
                if (h == 0 || (!Obj_WalkUntilHandleMatch(hObj, h) && FUN_00b75ba6(h) != FUN_00b75ba6(hObj)))
                    Submit_ElementEvent(hObj, 1);
            }
            f0c = 1;
            if (f10 || f14)
                ApplyAllEntries();
            return 0;
        }
        case 3: {
            int h = *(int*)n->pvData;
            if (h == 0 || (!Obj_WalkUntilHandleMatch(hObj, h) && FUN_00b75ba6(h) != FUN_00b75ba6(hObj)))
                Submit_ElementEvent(hObj, 0);
            f0c = 0;
            if (f10 || f14)
                ApplyAllEntries();
            return 0;
        }
        case 5: {
            msg->bHandled = 1;
            int src = n->hObjSource;
            if (src == h1c) {
                if (top > 0)
                    Resource_InvokeChainInit7E7(h1c, 1);
                else
                    Resource_InvokeChainInit7E7(h1c, 0);
            } else if (src == h18) {
                if (!IsItemVisibleInScroll())
                    Resource_InvokeChainInit7E7(h18, 1);
                else
                    Resource_InvokeChainInit7E7(h18, 0);
            }
            return 0;
        }
        }
        return 0;
    }
    case 0xd: {
        int* d = (int*)msg->pvData;
        if (Obj_WalkUntilHandleMatch(hObj, *d)) {
            msg->bHandled = 1;
            Class_DispatchByType2(3, FUN_00b75ba6(hObj), *d);
        }
        f0c = 0;
        return 0;
    }
    case 0xc: {
        msg->bHandled = 1;
        int* d = (int*)msg->pvData;
        Class_DispatchByType2(2, FUN_00b75ba6(hObj), *d);
        if (count != 0 && sel != -1 && !(flags & 2))
            Xui_RegisterSlot(items[sel], (unsigned char)d[1]);
        flags &= ~2;
        int h = *d;
        if (h == 0 || !Obj_WalkUntilHandleMatch(hObj, h))
            Resource_InvokeChainInit7D6Id(FUN_00b75ba6(hObj), 1);
        f0c = 1;
        return 0;
    }
    case 0xa:
        ReleaseChildren();
        return 0;
    case 9: {
        msg->bHandled = 1;
        if (w_TlsGetValue())
            return 0;
        int hr = Input_CheckAndCommitBinding(hObj);
        if (hr < 0) {
            ReleaseChildren();
            return hr;
        }
        int child = 0;
        Xui_GetChildHandleChecked(hObj, &child);
        if (!child)
            return 0x8000ffff;
        if (ApplyPropertySet(child) < 0)
            ReleaseChildren();
        XUIMessage m;
        XUIData16 dd;
        Rec_InitTag7D6Zeroed(&m, &dd);
        Resource_InvokeChainForHandle(FUN_00b75ba6(hObj), &m);
        return 0;
    }
    case 0x10: {
        float* p = (float*)msg->pvData;
        msg->bHandled = 1;
        UpdateChildLayouts(p[0], p[1], p[2], p[3]);
        return 0;
    }
    case 0x7d7:
        msg->bHandled = 1;
        *(int*)msg->pvData = cur;
        ((int*)msg->pvData)[1] = sel != -1 ? items[sel] : 0;
        return 0;
    case 0x7d3: {
        int* p = (int*)msg->pvData;
        for (int i = 0; i < count; i++) {
            int idx = top + i;
            if (idx < total) {
                int v = 0;
                if (*p)
                    v = Resource_GetValueAfterInit7E8(FUN_00b75ba6(hObj), idx);
                int w = Resource_GetValueAfterZeroInit7D2(items[i]);
                if ((v && !w) || (!v && w))
                    Resource_InvokeChainInit7D3(items[i], v);
            }
        }
        return 0;
    }
    case 0x34:
        return StepValueFromRecord(msg);
    case 0x24: {
        int slot = Input_MapKeyCodeToSlot(*(int*)msg->pvData, 0);
        if (slot != 5 && slot != 6)
            return 0;
        msg->bHandled = 1;
        int pos = top;
        int t = top;
        if (pos < 0)
            return 0;
        int c = cur;
        int inRange = IsIndexInRange();
        int n = count;
        if (slot == 5) {
            if (total <= n || pos == 0) {
                if (IsReadyAndIdle())
                    return 0;
                if (!inRange)
                    return 0;
                Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), 0);
                return 0;
            }
            if (!IsReadyAndIdle() && inRange) {
                Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), pos);
                return 0;
            }
            pos -= n;
            if (pos < 0)
                pos = 0;
            if (!inRange)
                goto setTop;
            c += pos - t;
            if (c < 0)
                c = 0;
        } else {
            int tot = total;
            if (tot <= n || (pos != -1 && n + pos >= tot)) {
                if (CountMatchesAfterScan())
                    return 0;
                if (!inRange)
                    return 0;
                Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), tot - 1);
                return 0;
            }
            if (!CountMatchesAfterScan() && inRange) {
                Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), ComputeVisibleIndex() + pos - 1);
                return 0;
            }
            pos += n;
            if (n + pos >= tot)
                pos = tot - n;
            int m = GetFieldByModeB();
            if (m && pos % m)
                pos += m - pos % m;
            if (!inRange)
                goto setTop;
            c += pos - top;
            if (c >= tot)
                c = tot - 1;
        }
        Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), c);
    setTop:
        Resource_InvokeChainWithMsgObj(FUN_00b75ba6(hObj), pos);
        return 0;
    }
    case 0x21: {
        int* d = (int*)msg->pvData;
        int h = 0;
        Obj_QueryStringProperty(*d, &h);
        if (h != FUN_00b75ba6(hObj))
            return 0;
        if (FUN_00b75ba6(*d) == h18 || FUN_00b75ba6(*d) == h1c) {
            msg->bHandled = 1;
            d[1] = 1;
        }
        for (int i = 0; i < count; i++) {
            if (FUN_00b75ba6(*d) == items[i]) {
                msg->bHandled = 1;
                d[1] = 1;
                return 0;
            }
        }
        return 0;
    }
    case 0x7d8: {
        msg->bHandled = 1;
        int* p = (int*)msg->pvData;
        if (*p < 0)
            *p = -1;
        if (*p >= total)
            *p = total - 1;
        int old = cur;
        int nv = *p;
        if (old == nv)
            return 0;
        int oldsel = sel;
        cur = nv;
        UpdateSel(nv, top);
        if (count != 0) {
            if (f10 || f14)
                ApplyAllEntries();
            int s = Table_FindMatchingSlot(hObj);
            if (s == FUN_00b75ba6(hObj)) {
                if (sel != -1)
                    Xui_RegisterSlot(items[sel], (unsigned char)Slot_FindIndexForHandle(s));
            } else if (Obj_WalkUntilHandleMatch(hObj, s)) {
                if (sel != -1) {
                    Xui_RegisterSlot(items[sel], (unsigned char)Slot_FindIndexForHandle(s));
                } else {
                    int r = SetBusyAndRegisterSlot(s);
                    if (r < 0 || r == 0x80300014) {
                        sel = oldsel;
                        cur = old;
                    }
                }
            } else {
                if (oldsel != -1)
                    Resource_InvokeChainInitEmpty(items[oldsel]);
                if (sel != -1)
                    Resource_InvokeChainInitEmpty(items[sel]);
            }
        }
        Tree_InitPairThenVisitAncestors(FUN_00b75ba6(hObj), cur, old);
        return 0;
    }
    case 0x7da:
        msg->bHandled = 1;
        *(int*)msg->pvData = top;
        return 0;
    case 0x7db: {
        int* d = (int*)msg->pvData;
        msg->bHandled = 1;
        if (*d < 0)
            return 0x80070057;
        if (total == 0) {
            *d = -1;
            return 0;
        }
        if (*d == top)
            return 0;
        int mx = total - count;
        if (orient == 0 && f10) {
            float w, h;
            Class_GetPairOrFail(hObj, &w, &h);
            h -= f54;
            mx = total - (int)(float)floor(h = (h - f38) / (f40 + f24)) - 1;
        } else if (orient == 1 && f14) {
            float w, h;
            Class_GetPairOrFail(hObj, &w, &h);
            w -= f50;
            mx = total - (int)(float)floor(w = (w - f3c) / (f44 + f20)) - 1;
        }
        int m = GetFieldByModeB();
        if (m && mx % m)
            mx += m - mx % m;
        if (mx < 0)
            mx = 0;
        if (*d > mx)
            *d = mx;
        if (m)
            *d -= *d % m;
        if (*d == top)
            return 0;
        int down = 0;
        if (top < *d)
            down = 1;
        top = *d;
        UpdateSel(cur, top);
        int v7d2 = Resource_GetValueAfterZeroInit7D2(hObj);
        for (int i = 0; i < count; i++) {
            int idx = top + i;
            if (idx < total) {
                Xui_SetFieldByName(items[i], idx);
                Resource_InvokeChainInitOneField(items[i], 1);
                if (f04)
                    Resource_InvokeChainInit7D1(items[i], Resource_GetValueAfterInit7E3(FUN_00b75ba6(hObj), idx));
                int v = 0;
                if (v7d2)
                    v = Resource_GetValueAfterInit7E8(FUN_00b75ba6(hObj), idx);
                Resource_InvokeChainInit7D3(items[i], v);
            } else {
                Xui_SetFieldByName(items[i], -1);
                Resource_InvokeChainInitOneField(items[i], 0);
            }
        }
        int s = Table_FindMatchingSlot(hObj);
        if (sel == -1) {
            if (Obj_WalkUntilHandleMatch(hObj, s))
                SetBusyAndRegisterSlot(s);
        } else if ((s == FUN_00b75ba6(hObj) || Obj_WalkUntilHandleMatch(hObj, s)) && s != items[sel]) {
            Xui_RegisterSlot(items[sel], (unsigned char)Slot_FindIndexForHandle(s));
        }
        if (f10 || f14)
            ApplyAllEntries();
        if (h18) {
            if (!IsItemVisibleInScroll()) {
                if (down)
                    Resource_InvokeChainInit7E7(h18, 2);
                else
                    Resource_InvokeChainInit7E7(h18, 1);
            } else
                Resource_InvokeChainInit7E7(h18, 0);
        }
        if (h1c) {
            if (top > 0) {
                if (!down)
                    Resource_InvokeChainInit7E7(h1c, 2);
                else
                    Resource_InvokeChainInit7E7(h1c, 1);
            } else
                Resource_InvokeChainInit7E7(h1c, 0);
        }
        return 0;
    }
    case 0x7e6: {
        int* d = (int*)msg->pvData;
        int self = hObj;
        if (FUN_00b75b31(d[1], DAT_0198720c) == self) {
            int o = FUN_00b75ba6(self);
            if (Obj_GetQueryValueClamped(o) < 1)
                return 0;
            int q = Ui_QueryPairOutPtr(o, 0);
            if (q < 0)
                q = 0;
            if (Range_ContainsIndex(o, q))
                return 0;
            Api_TryStagesReturnFirst(o, q);
            d[1] = Resource_GetValueAfterInitC(o, q);
        }
        int m = GetFieldByModeB();
        int kPrev = 0, kNext = 1;
        switch (orient) {
        case 1: case 3: case 5:
            kPrev = 2;
            kNext = 3;
            break;
        }
        int kLeft = -1, kRight = -1;
        switch (orient) {
        case 5:
            kLeft = 0;
            kRight = 1;
            break;
        case 4:
            kLeft = 2;
            kRight = 3;
            break;
        }
        int tot = total;
        for (int i = 0; i < total; i++) {
            if (items[i] == d[1]) {
                int ot = top;
                int changed = 0;
                int c = cur;
                int k = d[0];
                if (k == kPrev) {
                    if (i >= m) {
                        Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), c - m);
                    } else if (top > 0) {
                        int nc = c - m;
                        Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), nc);
                        if (nc == cur && ot == top)
                            Resource_InvokeChainWithMsgObj(FUN_00b75ba6(hObj), top - m);
                        changed = 1;
                    } else if (top == 0 && (flags & 1)) {
                        int last = tot - 1;
                        int rem = tot % m;
                        int t;
                        if (rem == 0) {
                            c -= m;
                            t = last + c + 1;
                        } else if (c < rem) {
                            c -= rem;
                            t = last + c + 1;
                        } else
                            t = last;
                        Api_TryStagesReturnFirst(FUN_00b75ba6(hObj), t);
                        changed = 1;
                    }
                } else if (k == kNext) {
                    int nc = c + m;
                    if (nc >= tot)
                        nc = tot - 1;
                    int rem = tot % m;
                    int lrs = rem ? tot - rem : tot - m;
                    int lim = lrs < ComputeVisibleIndex() - m ? lrs : ComputeVisibleIndex() - m;
                    if (i < lim) {
                        Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), nc);
                    } else if (cur - cur % m + m < total) {
                        Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), nc);
                        if (nc == cur && ot == top)
                            Resource_InvokeChainWithMsgObj(FUN_00b75ba6(hObj), top + m);
                        changed = 1;
                    } else if (flags & 1) {
                        Api_TryStagesReturnFirst(FUN_00b75ba6(hObj), cur % m);
                        changed = 1;
                    }
                } else if (k == kLeft) {
                    if (i % m != 0)
                        Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), c - 1);
                } else if (k == kRight) {
                    if (i % m < m - 1 && c < tot)
                        Resource_InvokeChainWithValue(FUN_00b75ba6(hObj), c + 1);
                }
                if (sel != i || changed) {
                    msg->bHandled = 1;
                    d[3] = 1;
                }
                return 0;
            }
        }
        return 0;
    }
    case 0x7dd: {
        int child = 0;
        msg->bHandled = 1;
        Xui_GetChildHandleChecked(hObj, &child);
        if (!child) {
            XUIMessage m;
            m.Init(0x29);
            Resource_InvokeChainForHandle(FUN_00b75ba6(hObj), &m);
        }
        UpdateSequence();
        return 0;
    }
    case 0x7de:
        msg->bHandled = 1;
        UpdateSequence();
        return 0;
    case 0x7e8:
        msg->bHandled = 1;
        ((int*)msg->pvData)[1] = 1;
        return 0;
    case 0x7e9: {
        msg->bHandled = 1;
        int* d = (int*)msg->pvData;
        if (total != 0 && count != 0 && top >= 0 && d[0] >= top && d[0] < top + ComputeVisibleIndex()) {
            int w = Resource_GetValueAfterZeroInit7D2(items[d[0] - top]);
            if ((w && !d[1]) || (!w && d[1]))
                Resource_InvokeChainInit7D3(items[d[0] - top], d[1]);
        }
        return 0;
    }
    case 0x7e4: {
        msg->bHandled = 1;
        int* d = (int*)msg->pvData;
        if (!f04)
            return 0;
        if (d[0] < 0 || d[0] >= total)
            return 0;
        if (total != 0 && count != 0 && top >= 0 && d[0] >= top && d[0] < top + ComputeVisibleIndex()) {
            int w = Resource_GetValueAfterZeroInit7D0(items[d[0] - top]);
            if ((w && !d[1]) || (!w && d[1]))
                Resource_InvokeChainInit7D1(items[d[0] - top], d[1]);
        }
        XUIMessage m;
        XUINotify nn;
        XUIData2 dd;
        Rec_InitTag06StoreTwo(&m, &nn, &dd, FUN_00b75ba6(hObj), d[0], d[1]);
        Tree_VisitAncestorsCallback(FUN_00b75ba6(hObj), &m);
        return 0;
    }
    case 0x800: {
        int* d = (int*)msg->pvData;
        if (*d != 2 && *d != 3)
            return 0;
        unsigned tmp;
        int q = Ui_QueryPairOutPtr(hObj, &tmp);
        if (q < 0)
            return 0;
        Api_TryStagesReturnFirst(hObj, q);
        d[3] = 1;
        msg->bHandled = 1;
        return 0;
    }
    case 0x802:
        return SetFlag8Return0(msg);
    }
done:
    return 0;
}
