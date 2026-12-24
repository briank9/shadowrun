// STATUS: MATCH
// DOES: [Menus] Sets the sound settings page of all four players to the default value 8.
// NAME: SettingsAudio_InitDefaults

struct T { int a[21]; };

// FUNCTION: 0074a250
void Init_TableStride8(T* p) {
    p->a[1] = 8;
    p->a[5] = 8;
    p->a[9] = 8;
    p->a[13] = 8;
    p->a[17] = 8;
    p->a[2] = 8;
    p->a[6] = 8;
    p->a[10] = 8;
    p->a[14] = 8;
    p->a[18] = 8;
    p->a[3] = 8;
    p->a[7] = 8;
    p->a[11] = 8;
    p->a[15] = 8;
    p->a[19] = 8;
    p->a[4] = 8;
    p->a[8] = 8;
    p->a[12] = 8;
    p->a[16] = 8;
    p->a[20] = 8;
}
