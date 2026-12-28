// STATUS: MATCH
// FUNCTION: 00aa1420
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Reflection] Changes data of Havok 3.0.0 to version 3.1.0: enters the new classes once, corrects the type of one member and works through its table of changed classes.
// NAME: hkVersion_300_to_310_update

struct Entry {
    int f0;
    struct Obj* f4;
};
struct Arr {
    Entry* data;
    int count;
};
struct Obj {
    const char* GetName();
    unsigned char* GetBuf(int a);
};
struct FieldInfo {
    unsigned char pad[0x12];
    unsigned short offset;
};
struct Registry {
    FieldInfo* GetField(int idx);
};

extern bool g_inited;
extern int g_regDesc;
extern int g_tag1;
extern int g_tag2;
extern Registry g_registry;

extern void __cdecl RegisterType(void* p);
extern int __cdecl StrCmp(const char* a, const char* b);
extern void __cdecl Post1(Arr* arr);
extern void __cdecl Post2(Arr* arr, void* arg2, void* tag);

struct Dummy { Dummy() {} };

void __cdecl Havok_Fixup(Arr* arr, void* arg2) {
    static Dummy s_dummy;
    if (!g_inited) {
        RegisterType(&g_regDesc);
        g_inited = true;
    }
    for (int i = 0; i < arr->count; ++i) {
        Entry* e = &arr->data[i];
        if (StrCmp(e->f4->GetName(), (const char*)&g_tag1) == 0) {
            unsigned char* buf = e->f4->GetBuf(2);
            FieldInfo* fi = g_registry.GetField(4);
            buf[fi->offset] = 0x19;
        }
    }
    Post1(arr);
    Post2(arr, arg2, &g_tag2);
}
