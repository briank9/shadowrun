// STATUS: MATCH
// DOES: [Network] Stores the name of the server and the number of its port (offset 0xac) and clears the flag at offset 0xb4; virtual function 2 of TnT::LspUploadManager.
// FUNCTION: 00985460 ?vf02@LspUploadManager@TnT@@QAE_NHPBDG@Z
namespace TnT {

struct LspStr {
    char buf[0x18];
    __declspec(dllimport) LspStr& operator=(const char* s);
};

struct LspUploadManager {
    char pad_0[0x34];
    LspStr s;
    char pad_1[0x60];
    unsigned short f_ac;
    char pad_2[0x6];
    bool flag_b4;
    bool vf02(int a, const char* name, unsigned short v);
};

bool LspUploadManager::vf02(int a, const char* name, unsigned short v)
{
    flag_b4 = false;
    s = name;
    f_ac = v;
    return true;
}

}
