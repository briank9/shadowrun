// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
extern int DAT_01941a6c;
void* __cdecl Alloc_46dc70(int sz, int arg);
struct LayerInstance {
    LayerInstance(int a);
    virtual ~LayerInstance();
    char pad[0x12c];
};
struct ParticleSystemInstance : LayerInstance {
    int m_130;
    virtual ~ParticleSystemInstance();
    ParticleSystemInstance(int a) : LayerInstance(a), m_130(0) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 006b89c0
ParticleSystemInstance* __cdecl create_ParticleSystemInstance(int arg)
{
    void* p = Alloc_46dc70(0x130, arg);
    if (!p) return 0;
    return new (p) ParticleSystemInstance(DAT_01941a6c);
}
