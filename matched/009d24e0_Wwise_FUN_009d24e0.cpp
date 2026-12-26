// STATUS: MATCH
// DOES: [Audio] Gives out how many frames of 1024 samples fit into the output now.
// NAME: Wwise::SinkDirectSound_GetFramesNeeded_009d24e0
int __stdcall Init9d21(void* p);
struct Ctx9d { char pad_0[0x38]; unsigned v; int Load(unsigned* out); };

// FUNCTION: 009d24e0
int Ctx9d::Load(unsigned* out)
{
    int r = Init9d21(&v);
    if (r == 1) {
        *out = v >> 10;
        r = 1;
    }
    return r;
}
