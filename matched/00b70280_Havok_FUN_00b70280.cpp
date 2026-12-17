// STATUS: 31.6% Havok ctor: inline hkArray + child loop; init-store order and loop shape still differ
// FLAGS: /O2 /Gy /EHsc
// Havok ctor: sets vptr and an inline hkArray (size/cap at +0x14/+0x18), then allocates `count` 0x1c-byte
// children through the thread memory allocator and stores them in the array.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;                      // DAT_0195b754
extern char g_vtSelf[];                                        // 0x00fee19c
extern char g_vtChild[];                                       // 0x00fee190
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Child;
struct Owner;
struct Desc { char pad[0x20]; signed char count; };
struct hkArrayU {
    Child** m_data; int m_size; int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
};
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
struct Child {
    void* vptr; short size; short flag; int a8; int ac; hkArrayU arr;   // 0x1c bytes
    void Init(Owner* owner);                                    // out of line ctor at 0x00b6fd80
};
struct Self {
    void* vptr; short size; short flag; float f8; float fc; hkArrayU arr;   // arr at +0x10
    Self(const Desc* d, Owner* owner);
};
// FUNCTION: 00b70280
Self::Self(const Desc* d, Owner* owner)
{
    f8 = 0.0f;
    fc = 0.0f;
    flag = 1;
    arr.m_data = 0;
    arr.m_size = 0;
    arr.m_capacityAndFlags = 0x80000000;
    vptr = g_vtSelf;
    int count = d->count;
    if (arr.getCapacity() < count) {
        int cap2 = 2 * arr.getCapacity();
        int req = (count < cap2) ? cap2 : count;
        hkArrayUtil::_reserve(&arr, req, 4);
    }
    arr.m_size = count;
    for (int i = 0; i < arr.m_size; ++i) {
        Child* c = (Child*)hkThreadMemory::getInstance().allocateChunk(0x1c, 0xb);
        c->size = 0x1c;
        c->vptr = g_vtChild;
        c->arr.m_data = 0;
        c->arr.m_capacityAndFlags = 0x80000000;
        c->Init(owner);
        arr.m_data[i] = c;
    }
}

