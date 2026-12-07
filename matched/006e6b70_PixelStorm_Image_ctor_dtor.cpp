// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern int g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct ImageBase
{
    virtual void Vf0();
    ~ImageBase();
};

struct Image : ImageBase
{
    char pad_4[0x70];
    void* m_74;
    void* m_78;

    virtual void Vf0();
    ~Image();
};

// FUNCTION: 006e6b70
Image::~Image()
{
    Mem_FreeOrRelease(m_74, g_011e86d8);
    m_74 = 0;
    m_78 = 0;
}
