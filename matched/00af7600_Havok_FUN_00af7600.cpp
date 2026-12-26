// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Asks the filter about one agent of a track; a pair that is no longer wanted gets its agent destroyed. Returns the next entry.
// NAME: hkAgent1nMachine_UpdateFilterEntry_00af7600
struct hkBool { char m_bool; hkBool(bool); hkBool(const hkBool&); operator bool() const { return m_bool != 0; } };
struct Filter { virtual hkBool isCollisionEnabled(const void* in, int a, int b, int c, int key) const;
  __forceinline bool enabled(const void* in, const int& a, const int& b, const int& c, int key) const { return isCollisionEnabled(in, a, b, c, key); }
};
struct Table { char m_pad[0x16a4]; struct { void (__cdecl *m_fn)(void*, void*, int, int, Table*); char pad[0x3c]; } m_agents[1]; };
struct Input { Table* m_dispatcher; int m_pad4; Filter* m_filter; };
struct Ctx { int m_f0, m_f4, m_f8; Input* m_input; int m_mgr; int m_sink; };
struct Item { unsigned char m_command; unsigned char m_agentType; unsigned char m_b2; unsigned char m_size; int m_pad4; int m_key; };
static __forceinline void* next(Item* i) { return (char*)i + i->m_size; }
// FUNCTION: 00af7600
void* __cdecl hk_00af7600(Ctx* ctx, Item* item, void* x)
{
    if (ctx->m_input->m_filter->enabled(ctx->m_input, ctx->m_f0, ctx->m_f4, ctx->m_f8, item->m_key)) return next(item);
    if (item->m_command == 0) return next(item);
    Table* t = ctx->m_input->m_dispatcher;
    t->m_agents[item->m_agentType].m_fn(item, x, ctx->m_mgr, ctx->m_sink, t);
    return item;
}
