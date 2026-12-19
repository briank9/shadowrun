// STATUS: PARTIAL (2.0%)
// FUNCTION: 0x00626710
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct ChildInfo {
    char pad00[0x10];
    unsigned int m_count; // +0x10
};

struct NodeItem {
    char pad00[0x0c];
    int* m_obj; // +0x0c
};

struct OwnerObj {
    char pad00[0x14];
    NodeItem** m_items; // +0x14
    char pad18[0x08];
    ChildInfo* m_info;  // +0x20
};

extern "C" void __cdecl Obj_DispatchChildrenByType(OwnerObj* owner);
extern "C" void __cdecl FUN_00b44930(OwnerObj* owner);

struct hk_00626710_cls {
    char pad00[0x1c];
    OwnerObj* m_owner;    // +0x1c
    char pad20[0x48];
    unsigned char m_flag; // +0x68

    void update(float t, float dt);
};

void hk_00626710_cls::update(float t, float dt) {
    float val = (1.0f - t) * 0.0f + t * 120.0f;
    if (val <= 0.0f && m_flag != 0) {
        FUN_00b44930(m_owner);
        m_flag = 0;
    } else if (val > 0.0f && m_flag == 0) {
        Obj_DispatchChildrenByType(m_owner);
        m_flag = 1;
    }

    unsigned int count = m_owner->m_info->m_count;
    int* tls = (int*)TlsGetValue(g_tlsSlot);
    int* buf = (int*)tls[8];
    unsigned int bytes = (count * 4 + 0x10) & 0xfffffff0;
    unsigned int next = (unsigned int)buf + bytes;
    if ((unsigned int)tls[11] < next) {
        typedef void* (__thiscall *AllocFn)(void*, unsigned int);
        AllocFn fn = *(AllocFn*)(*(char**)tls + 0x14);
        buf = (int*)fn(tls, bytes);
    } else {
        tls[8] = next;
    }
    int size = 0;
    for (int i = 1; i < (int)count; ++i) {
        NodeItem* item = m_owner->m_items[i - 1];
        int* obj = item->m_obj;
        typedef int (__thiscall *TypeFn)(void*);
        TypeFn fn = *(TypeFn*)(*(char**)obj + 0x0c);
        if (fn(obj) == 2) {
            int val2 = obj[0x2c];
            if (val2 != 0) {
                int j = 0;
                for (; j < size; ++j) {
                    if (buf[j] == val2) break;
                }
                if (j == size) {
                    buf[size++] = val2;
                }
            }
        }
    }
}
