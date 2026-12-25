// STATUS: MATCH
// DOES: [Audio] Plays a sound at an object by its name: posts the event Play_ with the name added; does nothing without a name.
void Snw(wchar_t* buf, unsigned count, const wchar_t* fmt, ...);

struct Inner { void* GetX(); };
struct Outer { char pad_0[0x60]; Inner in; };

struct Sound {
    int PostEventWithMaterial(const wchar_t* ev, const wchar_t* name, int a3, int a4, void* p);
    int PostPlayEventOn(const wchar_t* name, Outer* o, int a3, int a4);
};

// FUNCTION: 004e1db0
int Sound::PostPlayEventOn(const wchar_t* name, Outer* o, int a3, int a4)
{
    int x3 = *(volatile int*)&a3;
    volatile int x4 = a4;
    wchar_t buf[512];
    if (!name)
        return 0;
    Snw(buf, 0x1ff, L"Play_%s", name);
    buf[511] = 0;
    char* p = (char*)o->in.GetX() + 0x90;
    return PostEventWithMaterial(buf, name, x3, x4, p);
}
