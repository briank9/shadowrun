// STATUS: 58.1% return path: original clears only al (xor al,al) and loads the field into ecx (mov ecx,[eax+0x1e8]; test ecx,ecx); vtable call uses edx; stdcall AICache_NotifyEntry
typedef unsigned (__thiscall* VFn)(void*);
extern void* g_projIfc;
unsigned __stdcall AICache_NotifyEntry(void* p);

struct Projectile {
    virtual unsigned vf06();
    unsigned unused;
};

// FUNCTION: 008cf450
unsigned Projectile::vf06()
{
    void* o = g_projIfc;
    VFn fn = *(VFn*)((char*)*(void**)o + 0x100);
    unsigned r = fn(o);
    unsigned v = *(unsigned*)((char*)r + 0x1e8);
    if (v == 0) {
        return r & 0xffffff00;
    }
    return AICache_NotifyEntry(this);
}
