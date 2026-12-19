// STATUS: 9.1% partial
// FLAGS: /O2 /Gy
extern int g_table_1279b4c;

struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void read(void* buf, int n);
};

struct TexObj {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void create(int a, int w, int h, int d, int b, int c, int fourcc, int e);
    virtual void vf06();
    virtual void upload(void* owner);
};

struct Param4 {
    int pad00[3];
    int ver;
};

struct CubeTexture {
    virtual ~CubeTexture();
    virtual void vf01(Stream* s, void* a, Param4* p4);
    int pad[15];
    TexObj* m_tex;
    int pad44[6];
    int m_width;
    int m_height;
    int m_fourcc;
    unsigned char m_mips;

    void serializeState(Stream* s, int idx, Param4* p4);
    TexObj* allocTex();
};

// FUNCTION: 00569400
void CubeTexture::vf01(Stream* s, void* a, Param4* p4) {
    int idx = 0;
    serializeState(s, idx, p4);
    if (p4->ver <= 0) {
        int val = 0;
        s->read(&val, 4);
        if (val > 0) {
            TexObj* t = allocTex();
            m_tex = t;
            int sh = m_mips - val;
            t->create(val, m_width >> sh, m_height >> sh, 1, val, 0, m_fourcc, 1);
            m_tex->upload(this);
        }
    }
}
