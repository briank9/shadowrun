// STATUS: MATCH
// FUNCTION: 0x00a127a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a copy of the settings of the limiter with a lock of its own.
// NAME: Wwise::PeakLimiterParams_Clone

inline void* operator new(unsigned int, void* p) { return p; }
struct Alloc { virtual void* Allocate(unsigned int sz); };
struct Obj { char pad[0x34]; Obj(void* parent); };
struct Factory {
    Obj* Create(Alloc* a) {
        void* p = a->Allocate(sizeof(Obj));
        if (p) return new (p) Obj(this);
        return 0;
    }
};
Obj* (Factory::*p_keep)(Alloc*) = &Factory::Create;
