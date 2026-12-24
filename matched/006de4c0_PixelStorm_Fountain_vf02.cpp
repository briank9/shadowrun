// FUNCTION: 0x006de4c0
// STATUS: MATCH (100.0%)
// DOES: [Particles] Saves the settings of an emitter that throws out particles like a fountain.
// NAME: PixelStorm::Fountain::Save
struct Ctx {
    char pad[0xc];
    int m_ver;
};
struct Field {
    void Write(void* s, Ctx* ctx);
};
struct Fountain {
    char pad[0x48];
    Field* m_f0;
    Field* m_f1;
    Field* m_f2;
    Field* m_f3;
    Field* m_f4;
    Field* m_f5;
    Field* m_f6;
    Field* m_f7;

    void BaseWrite(void* s, Ctx* ctx);
    void vf02(void* s, Ctx* ctx);
};

void Fountain::vf02(void* s, Ctx* ctx) {
    BaseWrite(s, ctx);
    if (ctx->m_ver <= 0) {
        m_f0->Write(s, ctx);
        m_f1->Write(s, ctx);
        m_f2->Write(s, ctx);
        m_f3->Write(s, ctx);
        m_f4->Write(s, ctx);
        m_f5->Write(s, ctx);
        m_f6->Write(s, ctx);
        m_f7->Write(s, ctx);
    }
}
