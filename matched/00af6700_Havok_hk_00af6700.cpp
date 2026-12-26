// STATUS: MATCH - solver-constraint dispatch loop, case 0 and case 1 written last
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes the stored times of all agents in a track after a jump in time.
// NAME: hkAgent1nMachine_WarpTime
// SIZE: 304
typedef unsigned char u8;
struct Cmd { u8 m_type; u8 m_op; u8 m_pad; u8 m_size; int pad[2]; float m_val; };
struct Chunk { int m_len; int pad[3]; char m_data[1]; Cmd* begin() { return (Cmd*)m_data; } Cmd* end() { return (Cmd*)(m_data + m_len); } };
typedef void (__cdecl *Handler)(Cmd* cmd, void* payload, float a, float b, void* ctx);
struct Ctx { char* m_handlers; };
struct Entry { Handler fn; char pad[0x3c]; };
struct Table { char pad[0x5b * 0x40]; Entry e[1]; };
struct List { Chunk** m_data; };
__forceinline Cmd* Next(Cmd* c) { return (Cmd*)((char*)c + c->m_size); }
// FUNCTION: 00af6700
void __cdecl Dispatch(List* list, float a, float b, Ctx* ctx) {
    Chunk* ch = list->m_data[0];
    Cmd* cur = ch->begin();
    Cmd* end = ch->end();
    int i = 1;
    for (;; ++i) {
        do {
            Cmd* cmd = cur;
            switch (cur->m_type) {
            case 2: case 3: case 6: {
                void* payload = cur + 1;
                { cur = Next(cur); Handler h = ((Table*)ctx->m_handlers)->e[cmd->m_op].fn; if (h) h(cmd, payload, a, b, ctx); }
                break; }
            case 4: case 5: {
                void* payload = (char*)cur + 0x20;
                if (cur->m_val == a) cur->m_val = b; else cur->m_val = -1.0f;
                { cur = Next(cur); Handler h = ((Table*)ctx->m_handlers)->e[cmd->m_op].fn; if (h) h(cmd, payload, a, b, ctx); }
                break; }
            case 0: cur = Next(cur); break;
            case 1: return;
            }
        } while (cur < end);
        ch = list->m_data[i]; cur = ch->begin(); end = ch->end();
    }
}
