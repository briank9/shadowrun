// STATUS: 87.3% zeroes both vectors in one statement each, fills the context in another order; registers left (about 280 variants)
// DOES: [Physics] Clears the stored bounding box, collects both bodies, the shape container and the dispatcher input, and passes them with the list of child agents to a helper (purpose of the helper unknown).
// FLAGS: /O2 /Gy
struct hkVector4 { float x, y, z, w; __forceinline void setZero4() { x = y = z = w = 0.0f; } };
struct Shape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual const void* getContainer(); };
struct Body { Shape* m_shape; };
struct Ctx { const void* m_bodyA; Body* m_bodyB; const void* m_container; const void* m_input; void* m_mgr; void* m_out; int pad; };
void __cdecl Helper(void* dst, Ctx& ctx);                    // 0xaf7670
struct hkBvTreeStreamAgent { char pad[8]; void* m_mgr; int padc; hkVector4 m_min, m_max; char m_agentTrack[4]; void vf07(void* a, Body* b, void* c, void* d); };
// FUNCTION: 00a721a0
void hkBvTreeStreamAgent::vf07(void* a, Body* b, void* c, void* d)
{
    m_min.setZero4();
    m_max.setZero4();
    Ctx ctx;
    ctx.m_container = b->m_shape->getContainer();
    ctx.m_bodyB = b;
    ctx.m_mgr = m_mgr;
    ctx.m_bodyA = a;
    ctx.m_input = c;
    ctx.m_out = d;
    Helper(m_agentTrack, ctx);
}
