// STATUS: MATCH
// DOES: [Particles] Destroys the settings of a force on particles that is read from a picture.
// NAME: PixelStorm::Image::~Image
extern int g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct ImageBase
{
    virtual void Vf0();
    ~ImageBase() throw();
};

struct Image : ImageBase
{
    char pad_4[0x70];
    void* m_74;
    void* m_78;

    virtual void Vf0();
    ~Image() throw();
};

// FUNCTION: 006e6b70 ??1Image@@QAE@XZ
Image::~Image() throw()
{
    Mem_FreeOrRelease(m_74, g_011e86d8);
    m_74 = 0;
    m_78 = 0;
}
