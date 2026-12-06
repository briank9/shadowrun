// FLAGS: /O1 /Oy- /GS- /Gy
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned dwFlags;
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


struct D_fc56 {
    int f0;
    char f4;
    char pad0[3];
};

static __declspec(noinline) void __stdcall Alloc_TypedRecordD_Flag(XUIMessage* pMsg, D_fc56* pData, int a0, char a4)
{
    pMsg->Init(0xd);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}


struct D_fc7f {
    int f0;
    char f4;
    char pad0[3];
};

static __declspec(noinline) void __stdcall Alloc_TypedRecordC_Flag(XUIMessage* pMsg, D_fc7f* pData, int a0, char a4)
{
    pMsg->Init(0xc);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}


extern int g_slot1165e90;
extern int g_slot198857c;
extern int g_slotFF;
extern int g_slots[4];
extern int g_slots2[4];

__declspec(noinline) int* __stdcall Table_GetByteSlot(unsigned char idx)
{
    if (idx == 0xff)
        return &g_slotFF;
    return &g_slots[idx];
}

int __stdcall Handle_ToObject(int h);
int __stdcall Input_ReadSlotValue(unsigned char slot);
int __stdcall Com_QueryPropertyValue(int h, int* out);
int __stdcall Wrap_RegisterSlotFF(int h);
int __stdcall Xui_RegisterSlot(int h, unsigned char slot);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b8275b
int __stdcall Xui_RegisterSlot(int h, unsigned char slot)
{
    int obj;
    D_fc56 d;
    XUIMessage msg;
    if (slot >= 4 && slot != 0xff)
        return 0x80070057;
    obj = h;
    int* p;
    if (obj != 0)
        obj = Handle_ToObject(obj);
    if (obj != 0 && slot != 0xff) {
        for (unsigned int i = 0; i < 4; i++) {
            if (*Table_GetByteSlot(i) == obj && i != slot)
                return 0x80070057;
        }
    }
    if (slot < 4) {
        if (obj == 0)
            goto set;
        g_slot1165e90 = 0;
        g_slot198857c = 0;
        if (g_slotFF != 0)
            Wrap_RegisterSlotFF(0);
    } else {
        if (obj == 0)
            goto set;
        g_slot1165e90 = 1;
        unsigned char& j = *(unsigned char*)&h;
        j = 0;
        p = g_slots2;
        for (; j < 4; j++, p++) {
            *p = 0;
            if (Input_ReadSlotValue(j) != 0)
                Xui_RegisterSlot(0, j);
        }
    }
    {
        int hr = Com_QueryPropertyValue(obj, &h);
        if (hr < 0)
            return hr;
        if (h == 0)
            return 0x80300014;
    }
set:
    h = Input_ReadSlotValue(slot);
    if (h != 0) {
        Alloc_TypedRecordD_Flag(&msg, &d, obj, slot);
        Resource_InvokeChainForHandle(h, &msg);
    }
    p = Table_GetByteSlot(slot);
    *p = obj;
    if (obj != 0) {
        Alloc_TypedRecordC_Flag(&msg, (D_fc7f*)&d, h, slot);
        Resource_InvokeChainForHandle(obj, &msg);
        if (msg.dwFlags == 0) {
            *p = 0;
            return 0x80004005;
        }
    }
    return 0;
}
