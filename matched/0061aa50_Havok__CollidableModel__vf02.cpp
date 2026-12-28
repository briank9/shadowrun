// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Saves the settings of an object with a physics body: the base class, the list of its collision data, two numbers and two switches.
// NAME: Havok::CollidableModel::Save
// FUNCTION: 0061aa50 ?vf02@CollidableModel@@UAEXPAUStream@@PAUCtx@@@Z
struct Stream {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual Stream* write(void* data, int size);
};

struct Ctx {
    int pad00[3];
    int m_ver;
};

extern "C" Stream* __cdecl WriteHeader(Stream* s, void* p);

struct CollidableModel {
    unsigned char pad04[0x5c];
    int m_60[2];
    int m_68[2];
    int m_70[2];
    int m_78;
    int m_7c;
    unsigned char m_80;
    unsigned char m_81;
    void baseWrite(Stream* s, Ctx* ctx);
    virtual void vf02(Stream* s, Ctx* ctx);
};

void CollidableModel::vf02(Stream* s, Ctx* ctx) {
    baseWrite(s, ctx);
    if (ctx->m_ver <= 0) {
        WriteHeader(s, m_60)->write(m_68, 8)->write(m_70, 8);
        s->write(&m_78, 4);
        s->write(&m_7c, 4);
        s->write(&m_80, 1);
        s->write(&m_81, 1);
    }
}
