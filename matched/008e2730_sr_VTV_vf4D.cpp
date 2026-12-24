// STATUS: MATCH
// DOES: [Physics] Switches the physics of an object on or off.
// NAME: sr::Object::SetPhysicsActive
struct Tree { bool IsAncestorOf(int h); };
struct SyncObj {
    void ResetEventAndEnter();
    void ReleaseSignal();
};
struct Manager { char pad_0[0x130]; SyncObj sync; };
extern Manager* g_mgr;
struct SyncGuard {
    SyncGuard() { g_mgr->sync.ResetEventAndEnter(); }
    ~SyncGuard() {
        Manager* mgr = *(Manager* volatile*)&g_mgr;
        mgr->sync.ReleaseSignal();
    }
};

struct Handled;
typedef void (__thiscall *VFi)(Handled* self, int a);
struct Handled {
    VFi* vtable;
    int pad_4;
    Tree* tree;
    char pad_c[0x1c - 0xc];
    bool byte_1c;
    bool byte_1d;
    char pad_1e[0x3c - 0x1e];
    bool byte_3c;
    void ClearSubHandleFlag();
    void InitOnceFlag();
    void ReleaseOptionalHandle();
    void MarkDirtyOnce();
};

struct HandleEntry { Handled* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Handled* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Handled* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Owner60 { unsigned handle; char* Resolve(); };
struct Block190 { float m[4][3]; void CopyBlock(const void* p); };
extern int g_classId;

namespace sr {
struct VTV {
    char pad_0[0x60];
    Owner60 owner;
    char pad_64[0xa0 - 0x64];
    unsigned handle;
    char pad_a4[0x190 - 0xa4];
    Block190 transform;
    char pad_1c0[0x347 - 0x1c0];
    bool byte_347;
    void vf4D(bool active);
};

// FUNCTION: 008e2730
void VTV::vf4D(bool active) {
    Handled* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (obj) {
        SyncGuard guard;
        if (obj->tree->IsAncestorOf(g_classId)) {
            if (active) {
                if (!obj->byte_3c) {
                    transform.CopyBlock(owner.Resolve() + 0x90);
                    obj->byte_3c = true;
                    if (obj->byte_1c) {
                        obj->ReleaseOptionalHandle();
                        if (!obj->byte_1d) obj->MarkDirtyOnce();
                    }
                }
            } else if (obj->byte_3c) {
                obj->byte_3c = false;
                if (obj->byte_1d) {
                    obj->ClearSubHandleFlag();
                    if (!obj->byte_1c) obj->InitOnceFlag();
                }
            }
        } else {
            obj->vtable[33](obj, 1);
        }
    } else {
        byte_347 = true;
    }
}
}
