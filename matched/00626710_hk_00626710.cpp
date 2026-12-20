// STATUS: PARTIAL v6 - signed cap check in ~hkArrayBase, store int n before loop
// FUNCTION: 0x00626710
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct ChildInfo {
    char pad00[0x10];
    int m_count; // +0x10
};

struct TargetObj {
    char pad00[0x10];
    float m_10; // +0x10
};

struct ObjBase {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int getType();
    char pad04[0xac];
    TargetObj* m_target; // +0xb0
    char padb4[0x08];
    float m_bc;          // +0xbc
};

struct NodeItem {
    char pad00[0x0c];
    ObjBase* m_obj; // +0x0c
};

struct OwnerObj {
    char pad00[0x14];
    NodeItem** m_items; // +0x14
    char pad18[0x08];
    ChildInfo* m_info;  // +0x20
};

struct TempAlloc {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void* alloc(unsigned int bytes);
    virtual void free(void* p);
    void __thiscall free2(void* p, unsigned int size, int tag);
    char pad04[0x1c];
    unsigned int m_cur;
    unsigned int m_pad24;
    unsigned int m_base;
    unsigned int m_end;
};

extern "C" void __cdecl Obj_DispatchChildrenByType(OwnerObj* owner);
extern "C" void __cdecl FUN_00b44930(OwnerObj* owner);
extern "C" void __cdecl hkArray_grow(void* arr, int elemSize);

struct ObjHelper {
    TargetObj* __thiscall getTargetA();
    TargetObj* __thiscall getTargetB();
    TargetObj* __thiscall getTargetC();
    void __thiscall setWeight(float v);
};

struct hkArrayBase {
    TargetObj** m_data;
    int m_size;
    int m_capAndFlags;

    __forceinline hkArrayBase() : m_data(0), m_size(0), m_capAndFlags((int)0x80000000) {}
    __forceinline ~hkArrayBase() {
        int cap = m_capAndFlags;
        if (cap >= 0) {
            cap &= 0x3fffffff;
            TempAlloc* ta2 = (TempAlloc*)TlsGetValue(g_tlsSlot);
            ta2->free2(m_data, cap * 4, 0x15);
        }
    }
};

struct hkLocalArr : hkArrayBase {
    void* m_storage;

    __forceinline hkLocalArr(int cap) {
        TempAlloc* ta = (TempAlloc*)TlsGetValue(g_tlsSlot);
        unsigned int bytes = (cap * 4 + 0x10) & 0xfffffff0;
        unsigned int cur = ta->m_cur;
        unsigned int next = cur + bytes;
        void* p;
        if (next <= ta->m_end) {
            ta->m_cur = next;
            p = (void*)cur;
        } else {
            p = ta->alloc(bytes);
        }
        m_data = (TargetObj**)p;
        m_capAndFlags = cap | (int)0x80000000;
        m_storage = p;
    }

    __forceinline ~hkLocalArr() {
        void* s = m_storage;
        TempAlloc* ta = (TempAlloc*)TlsGetValue(g_tlsSlot);
        ta->m_cur = (unsigned int)s;
        if ((unsigned int)s == ta->m_base) {
            ta->free(s);
        }
    }

    __forceinline int indexOf(TargetObj* t) const {
        for (int j = 0; j < m_size; ++j) {
            if (m_data[j] == t) return j;
        }
        return -1;
    }

    __forceinline void addUnique(TargetObj* t) {
        if (t && indexOf(t) == -1) {
            if (m_size == (m_capAndFlags & 0x3fffffff)) {
                hkArray_grow(this, 4);
            }
            m_data[m_size++] = t;
        }
    }
};

struct hk_00626710_cls {
    char pad00[0x1c];
    OwnerObj* m_owner;    // +0x1c
    char pad20[0x48];
    unsigned char m_flag; // +0x68
    char pad69[0x83];
    float* m_weights;     // +0xec

    void update(float t, float dt);
};

extern const double g_d_f0b028;
extern const double g_d_f1cd60;
extern const double g_d_f311f8;
extern const double g_d_f0b010;

void hk_00626710_cls::update(float t, float dt) {
    float val = (float)((g_d_f0b028 - (double)t) * g_d_f1cd60 + (double)t * g_d_f311f8);
    if (val <= 0.0f && m_flag != 0) {
        FUN_00b44930(m_owner);
        m_flag = 0;
    } else if (val > 0.0f && m_flag == 0) {
        Obj_DispatchChildrenByType(m_owner);
        m_flag = 1;
    }

    hkLocalArr arr(m_owner->m_info->m_count);

    for (int i = 1; i < m_owner->m_info->m_count; ++i) {
        NodeItem* item = (i == 0) ? 0 : m_owner->m_items[i - 1];
        ObjBase* obj = item->m_obj;
        int type = obj->getType();
        switch (type) {
        case 7: {
            ObjHelper* h = (ObjHelper*)obj;
            arr.addUnique(h->getTargetA());
            arr.addUnique(h->getTargetB());
            arr.addUnique(h->getTargetC());
            float w = m_weights[i];
            float w0 = (float)((double)w * g_d_f0b010);
            h->setWeight((float)((double)w0 * (g_d_f0b028 - (double)dt) + (double)w * (double)dt));
            break;
        }
        case 2: {
            arr.addUnique(obj->m_target);
            float w = m_weights[i];
            float w0 = (float)((double)w * g_d_f0b010);
            obj->m_bc = (float)((double)w0 * (g_d_f0b028 - (double)dt) + (double)w * (double)dt);
            break;
        }
        }
    }

    for (int i = 0; i < arr.m_size; ++i) {
        arr.m_data[i]->m_10 = val;
    }
}
