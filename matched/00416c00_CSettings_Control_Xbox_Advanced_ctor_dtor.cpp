// STATUS: MATCH
// FLAGS: /O2 /Gy
extern char CSettingsXboxAdvanced_vftable[];
extern int g_csettingsDirty;
extern int g_csettingsTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct VecMembers {
    void ClearVectorMembers();
};

struct CSettingsXboxAdvanced {
    void* vf0;
    char pad_4[0x68];
    VecMembers vm_6c;
};

// FUNCTION: 00416c00
int __stdcall CSettings_Control_Xbox_Advanced_ctor_dtor(CSettingsXboxAdvanced* p) {
    if (p != 0) {
        p->vf0 = (void*)CSettingsXboxAdvanced_vftable;
        g_csettingsDirty = 0;
        p->vm_6c.ClearVectorMembers();
        Mem_FreeOrRelease(p, g_csettingsTag);
    }
    return 0;
}
