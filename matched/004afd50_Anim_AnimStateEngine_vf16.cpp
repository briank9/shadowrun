// STATUS: MATCH
// DOES: [Animation] Connects up to three changing values, such as speed or direction, to the blender of a state.
// NAME: Anim::AnimStateEngine::BindBlendInputs
struct TreeNode { bool IsAncestorOf(TreeNode* o); };
extern TreeNode* g_typeE8;
extern TreeNode* g_typeEC;
extern TreeNode* g_typeF0;
extern TreeNode* g_typeF4;
extern TreeNode* g_type28;
extern TreeNode* g_type58;
extern TreeNode* g_type5C;

struct Elem;
struct Slot { char pad0[8]; Elem* e; };
struct Elem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void Set1(int a);
    virtual void v1f(); virtual void v20(); virtual void v21();
    virtual void Set3(int a, int b, int c);
    TreeNode* tree;     // +4
    Slot* slots[6];     // +8
    int count20;        // +0x20
    int pad24[2];
    int count2c;        // +0x2c
    int f30;            // +0x30
    char pad34[0x98 - 0x34];
    int f98;
};
struct Child {
    char pad0[0x24];
    Elem* elem;     // +0x24
    int id;         // +0x28
};

struct AnimStateEngine {
    virtual void f(int id, int a, int b, int c);
    char pad_4[0x28];
    Child** items;  // +0x2c
    int count;      // +0x30
};

// FUNCTION: 004afd50
void AnimStateEngine::f(int id, int a, int b, int c)
{
    for (int i = 0; i < count; i++) {
    Child* ch = items[i];
    if (ch->id != id) continue;
    Elem* e = ch->elem;
    if (e) {
        if (e->tree->IsAncestorOf(g_typeF4)) {
            e->Set3(a, b, c);
            return;
        }
        if (e->tree->IsAncestorOf(g_typeF0)) {
            e->Set3(a, b, 0);
            if (c == 0)
                return;
            for (int j = 0; j < e->count2c; j++) {
                Elem* o = e->slots[j]->e;
                if (o && o->tree->IsAncestorOf(g_type58))
                    o->f98 = c;
            }
            return;
        }
        if (e->tree->IsAncestorOf(g_typeEC)) {
            e->Set3(a, 0, 0);
            return;
        }
        if (e->tree->IsAncestorOf(g_type5C)) {
            e->Set1(a);
            return;
        }
        if (e->tree->IsAncestorOf(g_type28)) {
            e->f30 = a;
            if (b == 0)
                return;
            for (int j = 0; j < e->count20; j++) {
                Elem* o = e->slots[j]->e;
                if (o->tree->IsAncestorOf(g_typeEC)) {
                    o->Set3(b, 0, 0);
                    if (c != 0) {
                        for (int k = 0; k < o->count2c; k++) {
                            Elem* p = o->slots[k]->e;
                            if (p->tree->IsAncestorOf(g_typeE8))
                                p->Set3(c, 0, 0);
                        }
                    }
                }
                if (o->tree->IsAncestorOf(g_typeF0))
                    o->Set3(b, c, 0);
            }
            return;
        }
    }
    Elem* t = ch->elem;
    if (t && t->tree->IsAncestorOf(g_type58))
        t->f98 = a;
    return;
    }
}
