// STATUS: MATCH
// DOES: [Audio] Lets the announcer speak about the event 108 of a player, when the object for spoken lines is there.
int __stdcall Global_Probe_A();
int __stdcall Global_Probe_B(int mode, char* a, char* b);

struct SceneCuller {
    void Cull();
};

// FUNCTION: 008b92e0
void __stdcall Scene_CullIfAvailable(char* p)
{
    if (Global_Probe_A() != 0) {
        SceneCuller* s = (SceneCuller*)Global_Probe_B(0x6c, p + 0x128, p + 0x224);
        s->Cull();
    }
}
