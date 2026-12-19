// STATUS: 50.0% page pointer load folds into add eax,[4*esi+base]
// FLAGS: /O1 /Gy

struct HandleObj {
    unsigned char pad[0x18];
    unsigned int status;
};

struct HandleSlot {
    unsigned short gen;
    unsigned char flags;
    unsigned char pad3;
    HandleObj* obj;
    unsigned int f8;
};

extern unsigned int g_maxHandles;
extern HandleSlot* g_handlePages[128];

// FUNCTION: 00b75129
unsigned int __stdcall Handle_ResolveStatus(unsigned int handle, unsigned int* outStatus) {
    *outStatus = 0;
    if (handle) {
        unsigned int idx = handle & 0xffff;
        if (idx < g_maxHandles) {
            HandleSlot* page = g_handlePages[idx >> 9];
            HandleSlot* slot = &page[idx & 0x1ff];
            if ((slot->flags & 1) && slot->gen == (unsigned short)(handle >> 16)) {
                HandleObj* obj = slot->obj;
                if (obj) {
                    *outStatus = obj->status;
                    return 0;
                }
            }
        }
    }
    return 0x8030000a;
}
