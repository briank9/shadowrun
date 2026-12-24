// STATUS: MATCH
// DOES: [Lights] Adds a given light, or a copy of it, to the level; some are turned into the light class of the game first.
// NAME: sr::srLightManager::AddLightOrCopy
namespace sr {
struct Type { bool IsA(int); };
extern int g_type;

struct Light {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual Light* Clone(int);
    int field4;
    Type* type;
    char pad[0x84 - 12];
    unsigned flags;
};
Light* Convert(Light*);

struct srLightManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Add(Light*);
    void vf13(Light*, bool);
};

// FUNCTION: 006fd120
void srLightManager::vf13(Light* light, bool copy)
{
    if ((light->flags & 0x1000) && !light->type->IsA(g_type)) {
        Light* converted = Convert(light);
        if (!copy)
            light->Release();
        light = converted;
        copy = false;
    }
    Add(copy ? light->Clone(0) : light);
}
}
