// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Bots] Gives a bot player the name that belongs to its id and enters it anew in the situation reports.
// NAME: sr::botPlayer::UpdateName
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t*, unsigned, const wchar_t*, unsigned);
struct Obj;
struct Scene { void remove(Obj*); void add(Obj*); };
struct Table { const wchar_t* find(const int*); };
extern Table* g_table;
extern Scene* g_scene;
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void setName(const wchar_t*);
    char pad[0x224 - 4];
    int key;
    void updateName();
};

// FUNCTION: 008fbcc0
void Obj::updateName() {
    Table* table = g_table;
    Scene* scene = g_scene;
    if (scene)
        scene->remove(this);
    const wchar_t* text = table->find(&key);
    wchar_t name[32];
    memset(name, 0, sizeof(name));
    wcsncpy_s(name, 32, text, 31);
    name[31] = 0;
    setName(name);
    if (scene)
        scene->add(this);
}
