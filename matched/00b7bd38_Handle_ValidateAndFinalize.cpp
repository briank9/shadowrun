// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Destroys a menu object: takes the input focus away, sends it the message 10 and frees it as soon as nobody uses it.
// NAME: XuiDestroyObject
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

struct Node { char pad[0x10]; int children; unsigned flags; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; Node* obj; int x; };

extern unsigned g_handleCount;
extern HEntry* volatile g_handlePages[];

unsigned __stdcall Handle_Lookup(int h);
unsigned __cdecl Global_GetPending();
void __cdecl Global_ReleaseAndNotify();
int __stdcall Resource_InvokeChainForHandle(unsigned h, XUIMessage* m);
int __stdcall Tree_FreeRecursive(Node* n);

// FUNCTION: 00b7bd38
int __stdcall Handle_ValidateAndFinalize(int h)
{
    XUIMessage msg;
    unsigned k = Handle_Lookup(h);
    Node* n = 0;
    if (k != 0) {
        unsigned idx = k & 0xffff;
        if (idx < g_handleCount) {
            HEntry* page = g_handlePages[idx >> 9]; HEntry* e = page + (idx & 0x1ff);
            if ((e->flags & 1) && e->tag == (unsigned short)(k >> 16))
                n = e->obj;
        }
    }
    if (n == 0)
        return 0x8030000a;
    if (n->flags & 1)
        return 0x8030000a;
    if (Global_GetPending() == k)
        Global_ReleaseAndNotify();
    msg.Init(10);
    int hr = Resource_InvokeChainForHandle(k, &msg);
    if (hr < 0)
        return hr;
    n->flags |= 1;
    if (n->children == 0)
        return Tree_FreeRecursive(n);
    return 0;
}
