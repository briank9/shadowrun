// STATUS: MATCH
// NAME: gaia::AIEmotion::DeletingDestructor
// DOES: [AI] Destroys the mood of an AI and frees its memory if asked to; virtual function 0 of gaia::AIEmotion.
extern int g_aiemotion_free_tag;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

namespace gaia {
struct AIEmotion {
    virtual ~AIEmotion() throw();
    char pad_4[0x10];
    unsigned short s14;
    char pad_16[6];
    unsigned short s1c;
    static void operator delete(void* p)
    {
        Mem_FreeOrRelease(p, g_aiemotion_free_tag);
    }
};
}

// FUNCTION: 005f7860
gaia::AIEmotion::~AIEmotion() throw()
{
    s1c = 0;
    s14 = 0;
}
