// STATUS: MATCH
// DOES: [Reflection] Brings the objects of a loaded Havok file to the version of the game, 4.5.0-r1, if they are older.
// NAME: hkVersionUtil_updateToCurrentVersion
// FUNCTION: 0x00b4dfd0
extern const char g_str[];
extern int __cdecl StrCmp(const char* a, const char* b);
struct Box {
    int pad0;
    int m_count;
};
extern int __cdecl DoWork(Box* b, void* p, void* arg, const char* name, const char* str);

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Box* vf6();
    virtual void* vf7();
    virtual const char* vf8();
};

int Havok_FUN_00b4dfd0(Obj* obj, void* arg) {
    const char* name = obj->vf8();
    if (StrCmp(name, g_str) != 0) {
        Box* b = obj->vf6();
        if (b->m_count != 0) return DoWork(b, obj->vf7(), arg, name, g_str);
        return 1;
    }
    return 0;
}
