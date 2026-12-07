// STATUS: 0%
// FUNCTION: 00985460 ?vf02@LspUploadManager@TnT@@QAE_NHPBDG@Z
namespace TnT {
struct StrImport {
    __declspec(dllimport) StrImport& operator=(const char* s);
};
struct LspUploadManager {
    char pad_0[0x34];
    StrImport name;
    char pad_1[0xac - 0x34 - sizeof(StrImport)];
    unsigned short port_ac;
    char pad_2[0xb4 - 0xae];
    bool flag_b4;
    bool vf02(int a, const char* s, unsigned short p);
};
}

bool TnT::LspUploadManager::vf02(int a, const char* s, unsigned short p)
{
    flag_b4 = false;
    name = s;
    port_ac = p;
    return true;
}
