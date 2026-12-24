// STATUS: MATCH
// DOES: [Menus] Destroys the loading screen of the training.
// NAME: CSRBasicTrainingLoading::~CSRBasicTrainingLoading
void __stdcall Xui_ApplyFlagsInit(int h, unsigned flags);
void __stdcall Handle_ValidateAndFinalize(int h);
void __stdcall Registry_MarkEntryLocked(int scene, int id);
extern int g_dat_011e2510;
extern char g_vt_f0cfa4[];

struct CSRBasicTrainingLoading {
    void* vft_0;
    int xuiScene_4;
    char pad_8[0x6c];
    int field_74;
    // FUNCTION: 0042d8b0
    void ctor_dtor();
};

// FUNCTION: 0042d8b0
void CSRBasicTrainingLoading::ctor_dtor()
{
    int h = field_74;
    vft_0 = (void*)g_vt_f0cfa4;
    Xui_ApplyFlagsInit(h, 0xffffffff);
    Handle_ValidateAndFinalize(field_74);
    Registry_MarkEntryLocked(xuiScene_4, 0x3ef);
    g_dat_011e2510 = 0;
}
