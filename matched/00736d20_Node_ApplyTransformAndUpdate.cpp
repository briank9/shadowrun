// STATUS: MATCH
// DOES: [Player] Marks the settings of a player as changed and puts them to use: sound volumes and controls.
// NAME: PlayerProfiles_ApplySettings
struct Settings {
    char pad_0[0x18];
    int f18, f1c, f20, f24, f28, f2c, f30, f34;
    unsigned char b38;
    char pad_39[3];
    int f3c, f40, f44, f48;
    char pad_4c[0xa1 - 0x4c];
    char dirty;
    char pad_a2[0xd0 - 0xa2];
    int sfx, music, announcer, sa, combat;
};

struct Audio {
    void SetMasterSfxVol(float v);
    void SetMasterMusicVol(float v);
    void SetMasterAnnouncerVol(float v);
    void SetMasterSaVolume(float v);
    void SetMasterCombatVol(float v);
};
extern Audio* g_audio;

struct Target {
    void SetDirectionSign(int v);
    void SetSignFloat60(int v);
    void SetSignFloat70(int v);
    void SetSignFloat6C(int v);
    void SetSignFloat7C(int v);
    void SetSignFloat78(int v);
    void SetSignFloat88(int v);
    void SetSignFloat84(int v);
    void SetByte90(unsigned char v);
    void Set3c(int v);
    void Set40(int v);
    void Set44(int v);
    void SetField188(int v);
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Apply(Settings* s);
};

struct Slot { Target* Resolve(); };
struct TreeNode { bool IsAncestorOf(void* n); };
struct Entry {
    char pad_0[8];
    TreeNode* tree;
    char pad_c[0x2e0 - 0xc];
    Slot slot;
};
struct Key { int index; };
struct Cache { Entry* FindMatchingEntry(Key* k); };
extern Cache* g_cache;
extern void* g_root;

struct Node {
    Settings* items[1];
    void ApplyTransformAndUpdate(Key* k);
};

// FUNCTION: 00736d20
void Node::ApplyTransformAndUpdate(Key* k)
{
    Settings* s = items[k->index];
    s->dirty = 1;
    Audio* a = g_audio;
    if (a) {
        a->SetMasterSfxVol((float)s->sfx);
        a->SetMasterMusicVol((float)s->music);
        a->SetMasterAnnouncerVol((float)s->announcer);
        a->SetMasterSaVolume((float)s->sa);
        a->SetMasterCombatVol((float)s->combat);
    }
    Entry* e = g_cache->FindMatchingEntry(k);
    if (e && e->tree->IsAncestorOf(g_root)) {
        Target* t = e->slot.Resolve();
        if (t) {
            t->SetDirectionSign(s->f18);
            t->SetSignFloat60(s->f1c);
            t->SetSignFloat70(s->f20);
            t->SetSignFloat6C(s->f24);
            t->SetSignFloat7C(s->f28);
            t->SetSignFloat78(s->f2c);
            t->SetSignFloat88(s->f30);
            t->SetSignFloat84(s->f34);
            t->SetByte90(s->b38);
            t->Set3c(s->f3c);
            t->Set40(s->f40);
            t->Set44(s->f44);
            t->SetField188(s->f48);
            t->Apply(s);
        }
    }
}
