// STATUS: MATCH
// DOES: [Menus] Probably: cleans up when an alert closes: stops its countdown and tells the menu manager.
// NAME: CAsserts::OnClosed
void __stdcall Registry_MarkEntryLocked(int id, int v);

struct Sub {
    void FUN_00410290(int a);
};

extern Sub* g_sub_11b63d8;

struct CAsserts {
    char pad_0[4];
    int xuiScene;
    char pad_8[0x88];
    char field_90;
    void vf14();
};

// FUNCTION: 0043f3e0
void CAsserts::vf14() {
    if (field_90 != 0) {
        Registry_MarkEntryLocked(xuiScene, 0xa448);
        field_90 = 0;
    }
    g_sub_11b63d8->FUN_00410290(0);
}
