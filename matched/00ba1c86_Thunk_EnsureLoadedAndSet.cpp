// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls the mouse press function of controls (00ba1c20) for the handle of this object.
// NAME: XuiMouse_PressControlThis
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
    int pad0;
    unsigned char f4;
    int value;
};

static __declspec(noinline) void __stdcall Rec_InitTag7E5StoreByte(XUIMessage* pMsg, XUIData* pData, unsigned char a4)
{
    pMsg->Init(0x7e5);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f4 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int* __stdcall Table_GetEntryOrDefault(int id);
int __stdcall Table_FindMatchingSlot(int v);
void __stdcall Wrap_RegisterSlotFF(int v);
int __stdcall GetHandle(int v);
struct Rec {
    int pad[2];
    int flag;
    int unk;
    int *state;
};

static __declspec(noinline) int __stdcall Obj_EnsureLoadedAndSet(Rec *r, int v)
{
    r->flag = 1;
    if (*Table_GetEntryOrDefault(0xff) == 0) {
        if (!Table_FindMatchingSlot(v))
            Wrap_RegisterSlotFF(v);
        if (*r->state == 1) {
            XUIMessage msg;
            XUIData data;
            Rec_InitTag7E5StoreByte(&msg, &data, 0xff);
            data.value = 1;
            Resource_InvokeChainForHandle(GetHandle(v), &msg);
        }
    }
    return 0;
}


struct ThunkHolder {
  int* field_0;
  void Thunk_EnsureLoadedAndSet(int);
};

// FUNCTION: 00ba1c86
void ThunkHolder::Thunk_EnsureLoadedAndSet(int r) {
  Obj_EnsureLoadedAndSet((Rec*)r, (int)field_0);
}
