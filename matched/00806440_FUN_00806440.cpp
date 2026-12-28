// STATUS: MATCH
// DOES: [Bots] Allocates a bot behaviour state from the pool and constructs it with its default ranges; 0 when the allocation fails.
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 00806440 ?Create@@YAPAUState@@PAX@Z
void* __cdecl operator new(unsigned int size, void* pool) throw(); // 0x46dc70
extern int g_type0; // 0x1959580
struct StateBase { StateBase(int type) throw(); virtual void v(); char p[0x20]; int f24; int f28; float f2c; int f30; int f34; int f38[2]; }; // ctor 0x5b7f20
struct Range { float a, b, t; bool set; Range() : a(1.0f), b(0.0f), t(-999999.0f), set(false) {} };
struct State : StateBase { // vtable 0xf4f16c
    Range r; int f50;
    State(int type) : StateBase(type) { f24 = 0; f2c = 2000.0f; f34 = 2; r.b = 4.0f; r.a = 1.0f; }
    virtual void v();
};
State* __cdecl Create(void* pool) { return new(pool) State(g_type0); }
