// FLAGS: /O1 /GS- /Gy
int __stdcall Res_GetForHandle(int handle);
int __stdcall Xui_QueryStoredValue(int h);
void __stdcall Com_QueryPropertyValue(int h, int* out);
int __stdcall Handle_FindSlotForValue(int h);
void __stdcall Wrap_RegisterSlotFF(int h);
void __stdcall Resource_InvokeChainForHandle(int h, void* msg);
extern int g_ctlFlags;

extern "C" void* __cdecl memset(void* dst, int val, unsigned int size);

namespace {
struct MsgHeader {
    int size;
    int type;
    int f8;
    int payloadSize;
    void* payload;
    __declspec(noinline) void Init(int t)
    {
        memset(this, 0, sizeof(*this));
        size = sizeof(*this);
        type = t;
    }
    __declspec(noinline) void SetPayload(void* p, int n)
    {
        memset(p, 0, n);
        payload = p;
        payloadSize = n;
    }
};

struct Payload {
    int a, b, c, d;
};

struct Msg {
    MsgHeader hdr;
    Payload payload;
    void Init(Payload* p);
};

// FUNCTION: 00ba1af3
__declspec(noinline) void Msg::Init(Payload* p)
{
        hdr.Init(0x7d6);
        hdr.SetPayload(p, sizeof(Payload));
}
}

struct Node {
    int pad0, pad4;
    int state;
    int padc;
    int* value;
};

struct Ctl {
    int handle;
    int __thiscall UpdateNodeState(Node* n);
};

// FUNCTION: 00ba1f69
int __thiscall Ctl::UpdateNodeState(Node* n)
{
    int* pv = n->value;
    n->state = 1;
    int h = Res_GetForHandle(handle);
    if (g_ctlFlags & 2) {
        if (Xui_QueryStoredValue(h) != 0 && *pv != 0) {
            int v = 0;
            Com_QueryPropertyValue(h, &v);
            if (v != 0 && Handle_FindSlotForValue(h) == 0)
                Wrap_RegisterSlotFF(h);
        }
    } else {
        Msg m;
        m.Init(&m.payload);
        m.payload.d = *pv;
        m.payload.c = 1;
        Resource_InvokeChainForHandle(h, &m);
    }
    return 0;
}
