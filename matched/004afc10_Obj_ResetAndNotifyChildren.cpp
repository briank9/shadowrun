// STATUS: MATCH
// DOES: [Animation] Stops the animations and lets go of all clips that belong to a given model, for example a weapon.
// NAME: Anim::AnimStateEngine::ReleaseClipsOf
struct Notif {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void Notify(int a);
};
struct Releasable {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void Release();
    bool IsAlive();
};
struct Ctrl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void Stop(int a);
};
struct TreeNode { bool IsAncestorOf(TreeNode* o); };
extern TreeNode* g_treeRoot;

template<class T> struct PArr { T** data; int count; };

struct Child {
    char pad0[4];
    TreeNode* node;     // +4
    char pad8[0x24 - 8];
    Notif* direct;      // +0x24
    char pad28[0x3c - 0x28];
    PArr<Notif> subs;   // +0x3c
};
struct Holder { char pad[0x38]; Notif* n; };

struct Obj {
    char pad0[0x2c];
    PArr<Child> children;   // +0x2c
    PArr<Holder> a;         // +0x34
    PArr<Holder> b;         // +0x3c
    PArr<Holder> c;         // +0x44
    char pad4c[0x54 - 0x4c];
    int i54;
    int i58;
    int i5c;
    Releasable* r60;
    Ctrl* c64;
    void ResetAndNotifyChildren(int arg, bool reset);
};

// FUNCTION: 004afc10
void Obj::ResetAndNotifyChildren(int arg, bool reset)
{
    if (reset) {
        i54 = -1;
        i5c = 0;
        i58 = -1;
        if (c64) {
            c64->Stop(0);
            c64 = 0;
        }
        Releasable* r = r60;
        if (r) {
            if (r->IsAlive())
                r->Release();
            r60 = 0;
        }
    }
    for (int i = 0; i < children.count; i++) {
        Child* ch = children.data[i];
        Notif* d = ch->direct;
        if (d) {
            d->Notify(arg);
        } else if (ch->node->IsAncestorOf(g_treeRoot)) {
            for (int j = 0; j < ch->subs.count; j++) {
                Notif* n = ch->subs.data[j];
                if (n)
                    n->Notify(arg);
            }
        }
    }
    for (int i = 0; i < a.count; i++) {
        Notif* n = a.data[i]->n;
        if (n)
            n->Notify(arg);
    }
    for (int i = 0; i < b.count; i++) {
        Notif* n = b.data[i]->n;
        if (n)
            n->Notify(arg);
    }
    for (int i = 0; i < c.count; i++) {
        Notif* n = c.data[i]->n;
        if (n)
            n->Notify(arg);
    }
}
