// STATUS: 65.0% vptr store (0xf4cb04) is emitted inside the if-branch by us; original writes it first, unconditionally. Base dtor tail jmp matches.
extern int g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct MagicModel
{
    virtual void Vf0();
    ~MagicModel() throw();
};

namespace sr {

struct StrangleModel : MagicModel
{
    char pad_4[0xf4];
    void* m_f8;

    virtual void Vf0();
    ~StrangleModel() throw();
};

}

// FUNCTION: 007dfe30 ??1StrangleModel@sr@@QAE@XZ
sr::StrangleModel::~StrangleModel() throw()
{
    if (m_f8 != 0)
        Mem_FreeOrRelease(m_f8, g_011e86d8);
}
