// STATUS: PARTIAL (13.7%)
// FLAGS: /O2 /Oy /Gy
struct Obj {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual bool vf68();
};

struct HandleEntry {
    Obj* obj;
    unsigned int gen;
};

extern HandleEntry g_HandleTable[];
struct Encounter { void vf43(); };

struct CinemaAI {
    char pad[0x188];
    unsigned int handle;
    void vf43();
};

// FUNCTION: 0089cfb0
void CinemaAI::vf43()
{
    HandleEntry e = g_HandleTable[handle & 0xffff];
    Obj* obj = ((unsigned long long)e.gen == (unsigned long long)handle) ? e.obj : 0;
    if (obj->vf68()) {
        ((Encounter*)this)->vf43();
    }
}
