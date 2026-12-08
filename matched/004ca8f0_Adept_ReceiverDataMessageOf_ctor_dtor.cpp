// STATUS: 32.7% real layout (vptr at 0, fields +4/+c/+10); original pushes &m before the field stores, ours stores first
typedef void (__thiscall *VF14)(void* self, void* msg);

struct Msg {
    void* vft_0;
    volatile int f4;
    volatile int f8;
    volatile int fc;
    volatile int f10;
};

struct RecvBase {
    void* vftable;
    // FUNCTION: 004ca8f0
    void ctor_dtor();
};

// FUNCTION: 004ca8f0
void RecvBase::ctor_dtor()
{
    Msg m;
    m.f8 = 1;
    m.f10 = 1;
    void** vt = *(void***)this;
    m.f4 = 4;
    m.fc = 0;
    m.vft_0 = (void*)0xf1e9c8;
    ((VF14)vt[14])(this, &m);
}
