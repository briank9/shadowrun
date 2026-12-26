// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks a menu object for path, visibility and transitions of an entry (message 0x803).
// NAME: XuiListGetItemNavInfo_00b8990f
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

struct XUIData {
    int f0;
    volatile int values[4];
};

static __declspec(noinline) void __stdcall Rec_InitTag803StoreOne(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x803);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall GetHandle(void* object);
int __stdcall Send(int handle, XUIMessage* msg);

// FUNCTION: 00b8990f
int __stdcall Variant_ReadFourValues(void* object, int key, int* a, int* b, int* c, int* d) {
    XUIMessage msg;
    XUIData data;
    Rec_InitTag803StoreOne(&msg, &data, key);
    int result = Send(GetHandle(object), &msg);
    *a = data.values[0];
    *b = data.values[1];
    *c = data.values[2];
    *d = data.values[3];
    return result;
}
