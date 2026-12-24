// STATUS: MATCH
// DOES: [Physics] Makes an empty entry for one ray of a group of rays.
// NAME: Havok::GroupRayCaster::Ray::Ray
extern int g_1277b08;                                   // DAT_01277b08
extern int g_1277b0c;                                   // DAT_01277b0c
struct Class_SetHandle_Obj {
    int value;
    Class_SetHandle_Obj* Class_SetHandle(int v);
};
struct Class_Defaults {
    char pad_0[0x20];
    unsigned char b20;                                  // +0x20
    char pad_21[3];
    int i24;                                            // +0x24
    char pad_28[8];
    int i30;                                            // +0x30
    int i34;                                            // +0x34
    Class_SetHandle_Obj h38;                            // +0x38
    Class_Defaults* InitDefaults();
};
// FUNCTION: 0x0060b930
Class_Defaults* Class_Defaults::InitDefaults() {
    b20 = 0;
    i24 = 0;
    i30 = g_1277b08;
    i34 = g_1277b0c;
    h38.Class_SetHandle(0xfe);
    return this;
}
