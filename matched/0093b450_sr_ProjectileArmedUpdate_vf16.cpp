// STATUS: MATCH
// NAME: sr::ProjectileArmedUpdate::UpdatePriority
// DOES: [Network] Works out how urgent the update of a projectile is; when the flag at offset 0x278 is set takes the fixed value at 0x110447c, unless it is zero now; virtual function 22 of sr::ProjectileArmedUpdate.
extern int g_0110447c;
struct NetUpdate {
    char pad_0[0x60];
    int field_60;
    void vf16(int a);
};
struct ProjectileArmedUpdate : NetUpdate {
    char pad_64[0x278 - 0x64];
    char field_278;
    void vf16(int a);
};
// FUNCTION: 0093b450
void ProjectileArmedUpdate::vf16(int a) {
    if (field_60 != 0) {
        if (field_278 != 0) {
            field_60 = g_0110447c;
        } else {
            NetUpdate::vf16(a);
        }
    }
}
