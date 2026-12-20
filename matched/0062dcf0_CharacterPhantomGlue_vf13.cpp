// STATUS: 16.9%
// FUNCTION: 0062dcf0
// FLAGS: /O2 /Gy /EHsc /GS- /arch:SSE2
#include <intrin.h>

extern "C" int __cdecl AssertCheck(const wchar_t* msg);
extern "C" void* __cdecl Struct_CopyWithZeroTail(void* dst, const void* src);

struct ListNode {
    ListNode* next;
    ListNode* prev;
    void* val;
};

struct MyList {
    void* pad0;
    ListNode* head;
    ListNode* __thiscall buyNode(ListNode* next, ListNode* prev, void** val);
    void __thiscall incSize(int n);
};

struct HandleSlot {
    void* ptr;
    unsigned int handle;
};
extern HandleSlot g_HandleTable[];

struct Vec3 { float x, y, z; };

struct TargetObj {
    char pad0[4];
    void* id;
    char pad8[0x58];
    unsigned int handle;
    char pad64[0x50];
    Vec3 pos;
};

struct PhysicsObj {
    char pad0[0x154];
    void* childMgr;
    char pad158[0x2c];
    MyList list;
};

struct PhantomInner {
    void __thiscall setPos(const void* buf);
};

struct CharacterPhantomGlue {
    char pad0[0x18];
    void* m_child;
    char pad1c[3];
    unsigned char m_attached;
    char pad20[0x28];
    PhantomInner* m_inner;
    char pad4c[0x40];
    void* m_extra;

    void __thiscall super_vf13(PhysicsObj* a, TargetObj* b);
    void __thiscall hk_00622520(PhysicsObj* a, TargetObj* b);
    void vf13(PhysicsObj* a, TargetObj* b);
};

struct ChildMgr {
    void __thiscall Obj_RegisterChild(void* c);
};

struct __declspec(align(16)) AlignBuf {
    char b[28];
};

void CharacterPhantomGlue::vf13(PhysicsObj* a, TargetObj* b)
{
    if (m_attached && AssertCheck(L" CharacterPhantomGlue::Attach - Attaching, but not detached!!!! GET JERRYEDS")) {
        __debugbreak();
    }
    super_vf13(a, b);
    ((ChildMgr*)a->childMgr)->Obj_RegisterChild(m_child);
    void* id = b ? b->id : 0;
    ListNode* head = a->list.head;
    ListNode* n = a->list.buyNode(head, head->prev, &id);
    a->list.incSize(1);
    head->prev = n;
    n->prev->next = n;

    unsigned int idx = b->handle & 0xffff;
    HandleSlot slot = g_HandleTable[idx];
    TargetObj* obj = (slot.handle == b->handle) ? (TargetObj*)slot.ptr : 0;
    Vec3 p = obj->pos;
    AlignBuf buf;
    Struct_CopyWithZeroTail(buf.b, &p);
    m_inner->setPos(buf.b);
    if (m_extra) {
        hk_00622520(a, b);
    }
}
