// STATUS: MATCH
// NAME: DirectX::EffectIncludeManager::Close
// DOES: [Rendering] Frees the text of a file that a shader has included.
// FUNCTION: 00536fd0
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;

namespace DirectX {
struct EffectIncludeManager {
    virtual void vf00();
    virtual int vf01(unsigned int unused, const char* pData);
};
}

int DirectX::EffectIncludeManager::vf01(unsigned int unused, const char* pData)
{
    char* p = (char*)pData - 0x100;
    if (p != 0) {
        Mem_FreeOrRelease(p, DAT_011e86d8);
    }
    return 0;
}
