// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Registers all typefaces that have a substitute again with it, when the built-in font engine is in use.
// NAME: XuiFonts_EnableFallback
struct Info {
    int a;
    int b;
    int active;
};

struct Device {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Register(Info* info, float f, int i, int z, int* handle);
    virtual void Unregister(int handle);
};

struct Entry {
    Info* info;
    float f4;
    int f8;
    char pad_c[0xc];
    Entry* next;
    char pad_1c[8];
    int handle;
};

extern Entry* g_1988bd8;
extern Device* g_1988bdc;
extern Device g_1988bf0;
extern char g_1165f04;

// FUNCTION: 00ba800d
void Callbacks_Unbind()
{
    if (g_1988bdc == &g_1988bf0 && g_1165f04 == 0) {
        g_1165f04 = 1;
        for (Entry* e = g_1988bd8; e != 0; e = e->next) {
            if (e->info->active != 0) {
                g_1988bdc->Unregister(e->handle);
                g_1988bdc->Register(e->info, e->f4, e->f8, 0, &e->handle);
            }
        }
    }
}
