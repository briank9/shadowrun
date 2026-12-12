// STATUS: MATCH
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
namespace TnT {
struct LspUploadManager {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual bool Busy();
    char pad04[0xa0];
    unsigned start;
    char padA8[7];
    bool pending;
    char padB0[5];
    bool waiting;
    bool vf0E();
};

// FUNCTION: 009859f0
bool LspUploadManager::vf0E()
{
    if (waiting && start + 300000 < GetTickCount()) {
        waiting = false;
        return true;
    }
    return !Busy() && !pending && !waiting;
}
}
