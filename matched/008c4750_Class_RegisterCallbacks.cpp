// STATUS: MATCH
// DOES: [Animation] Gives the animation of a weapon and the arms that hold it to a character, for one of the two views.
// NAME: sr::WeaponAnimStateEngine::SetCharacter
struct Target {
    char pad_0[4];
    int f4;
    char pad_8[0x41c - 8];
    char a41c[0x478 - 0x41c];
    char a478[0xc6c - 0x478];
    char ac6c[8];
    char ac74[4];
};

struct Scene {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual void Register(int id, void* a, void* b, void* c);
    char pad_4[0xf0];
    int ff4;
    void RegisterCallbacks(Target* t);
    void PropagateTargetToChildren(Target* t);
};

// FUNCTION: 008c4750
void Scene::RegisterCallbacks(Target* t)
{
    if (t != 0)
        ff4 = t->f4;
    else
        ff4 = 0;
    Register(2, t->a41c, t->ac6c, t->ac74);
    Register(0x3c, t->a41c, t->ac6c, t->ac74);
    Register(0x18, t->a478, 0, 0);
    Register(0x19, t->a478, 0, 0);
    PropagateTargetToChildren(t);
}
