// STATUS: MATCH
// DOES: [Menus] Shows the saved volumes on the sliders of the audio settings when they changed.
// NAME: CSettings_Audio::Update
struct VolEntry { int value; int pad[3]; };
struct VolTable { int count; VolEntry e[5]; };
void Init_TableStride8(VolTable* t);

struct VolStats { int hdr; unsigned sfx[4]; unsigned music[4]; unsigned ann[4]; unsigned sa[4]; unsigned combat[4]; };
void Obj_CopyFourSlotStats(VolStats* s);

int __stdcall Xui_SetElementByName(int h, int v);
int __stdcall Com_CreateInstanceOut(int h, int* out);

struct Profile { char pad[0x20]; unsigned slot; };
extern Profile* g_profile;

struct Audio {
    void SetMasterSfxVol(float v);
    void SetMasterMusicVol(float v);
    void SetMasterAnnouncerVol(float v);
    void SetMasterSaVolume(float v);
    void SetMasterCombatVol(float v);
};
extern Audio* g_audio;

struct CSettingsBase {
    virtual void vf00();
};

struct CSettings_Audio : CSettingsBase {
    char pad_4[0x26 - 4];
    char f26;
    char pad_27[0x54 - 0x27];
    int sfx;
    int music;
    int ann;
    int sa;
    int combat;
    VolStats stats;
    bool fbc;
    void vf12();
};

// FUNCTION: 00433ae0
void CSettings_Audio::vf12()
{
    if (fbc) {
        VolTable t;
        t.count = 0xd;
        Init_TableStride8(&t);
        Xui_SetElementByName(sfx, t.e[0].value);
        Xui_SetElementByName(music, t.e[1].value);
        Xui_SetElementByName(ann, t.e[2].value);
        Xui_SetElementByName(sa, t.e[3].value);
        Xui_SetElementByName(combat, t.e[4].value);
        fbc = false;
    }
    if (f26) {
        Obj_CopyFourSlotStats(&stats);
        unsigned i = g_profile->slot;
        if (i < 4) {
            Xui_SetElementByName(sfx, stats.sfx[i]);
            Xui_SetElementByName(music, stats.music[i]);
            Xui_SetElementByName(ann, stats.ann[i]);
            Xui_SetElementByName(sa, stats.sa[i]);
            Xui_SetElementByName(combat, stats.combat[i]);
            f26 = 0;
        }
    }
    Audio* a = g_audio;
    if (a) {
        int v;
        Com_CreateInstanceOut(sfx, &v);
        a->SetMasterSfxVol((float)v);
        Com_CreateInstanceOut(music, &v);
        a->SetMasterMusicVol((float)v);
        Com_CreateInstanceOut(ann, &v);
        a->SetMasterAnnouncerVol((float)v);
        Com_CreateInstanceOut(sa, &v);
        a->SetMasterSaVolume((float)v);
        Com_CreateInstanceOut(combat, &v);
        a->SetMasterCombatVol((float)v);
    }
}
