// STATUS: MATCH
// DOES: [Audio] Plays a sound by its name for a given sound object: posts the event Play_ with the name added; does nothing without a name.
void Snw(wchar_t* buf, unsigned count, const wchar_t* fmt, ...);

struct Sound {
    int PostEventWithMaterial(const wchar_t* ev, const wchar_t* name, int a3, int a4, int a2);
    int PostPlayEvent(const wchar_t* name, int a2, int a3, int a4);
};

// FUNCTION: 004e1e50
int Sound::PostPlayEvent(const wchar_t* name, int a2, int a3, int a4)
{
    int x2 = *(volatile int*)&a2;
    int x3 = *(volatile int*)&a3;
    volatile int x4 = a4;
    wchar_t buf[512];
    if (!name)
        return 0;
    Snw(buf, 0x1ff, L"Play_%s", name);
    buf[511] = 0;
    return PostEventWithMaterial(buf, name, x3, x4, x2);
}
