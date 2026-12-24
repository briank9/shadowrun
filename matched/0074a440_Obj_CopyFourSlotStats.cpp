// STATUS: MATCH
// DOES: [Menus] Copies the sound settings of the four local players into the settings page; empty places get the value 8.
// NAME: SettingsAudio_CopyFromProfiles
struct Stats { char pad[0xd0]; int a, b, c, d, e; };
struct Table { Stats *Get(const int &); };
extern Table table;
extern int active[4];
struct Output { int type; int a[4], b[4], c[4], d[4], e[4]; };

// FUNCTION: 0074a440
void CopyFourSlotStats(Output *out) {
    for (int i = 0; i < 4; ++i) {
        if (active[i]) {
            int key = i;
            Stats *s = table.Get(key);
            out->a[i] = s->a;
            out->b[i] = s->b;
            out->c[i] = s->c;
            out->d[i] = s->d;
            out->e[i] = s->e;
        } else {
            out->a[i] = 8;
            out->b[i] = 8;
            out->c[i] = 8;
            out->d[i] = 8;
            out->e[i] = 8;
        }
    }
}
