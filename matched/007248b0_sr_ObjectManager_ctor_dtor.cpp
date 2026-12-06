// STATUS: draft, 11.5% - the original has an EH frame and a /GS cookie; the sub-object helpers return values that get stored into fields (not a ctor pattern); not matched
// FLAGS: /O2 /Gy /EHsc
// sr::ObjectManager::ctor_dtor: __thiscall, one stack arg (ret 4). Has an SEH frame (member dtors),
// calls the base ctor, sets the vtable, builds five sub-objects via thiscall helpers that return a value
// stored into the sub-object, then InitializeCriticalSection on the member at +0x1ac.

struct Base {
    void ctor(int a);
};

struct Slot {
    int pad_0;
    int val;      // +4
    int zero;     // +8
    int idx;      // +0xc
    int Make();
    ~Slot();
};

struct Slot3 {           // 0xc bytes, no idx
    int pad_0;
    int val;
    int zero;
    int Make();
    ~Slot3();
};

struct ObjectManager : Base {
    void* base_vf;        // +0x00 (vtable of the base part)
    char pad_4[0x134];
    Slot s138;            // +0x138
    Slot s148;            // +0x148
    int field_158;
    int field_15c;
    void* vec_begin;      // +0x160
    void* vec_end;        // +0x164
    void* vec_capacity;   // +0x168
    int field_16c;
    char byte_170;
    char pad_171[7];
    int field_178[2];
    Slot3 s180;           // +0x180
    Slot s18c;            // +0x18c
    Slot3 s1a0;           // +0x1a0
    int field_19c;
    int cs_1ac;
    ObjectManager* ctor_dtor(int a);
};

extern void* ObjectManager_vftable;                      // 0x00f4690c
__declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

// FUNCTION: 007248b0
ObjectManager* ObjectManager::ctor_dtor(int a) {
    Base::ctor(a);
    base_vf = &ObjectManager_vftable;
    s138.val = s138.Make();
    s138.zero = 0;
    s138.idx = -1;
    s148.val = s148.Make();
    s148.zero = 0;
    s148.idx = -1;
    field_158 = 0;
    vec_begin = 0;
    vec_end = 0;
    vec_capacity = 0;
    s180.val = s180.Make();
    s180.zero = 0;
    s18c.val = s18c.Make();
    s18c.zero = 0;
    s18c.idx = -1;
    s1a0.val = s1a0.Make();
    s1a0.zero = 0;
    InitializeCriticalSection(&cs_1ac);
    byte_170 = 0;
    field_178[0] = 0;
    field_178[1] = 0;
    field_16c = -1;
    field_19c = 0;
    return this;
}
