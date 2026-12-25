// STATUS: MATCH
// DOES: [Audio] Plays a sound event by its name; writes a message and goes on with the number -1 when the name is unknown.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Bank {
    unsigned long GetIDFromString(const unsigned short* s);
};
extern Bank* g_bank;
void PostMonitorMsg(const unsigned short* prefix, const unsigned short* s);
namespace AK { namespace SoundEngine {
    unsigned long PostEvent(unsigned long id, unsigned long obj, unsigned long flags,
        void (*cb)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long),
        void* cookie, void* custom);
    unsigned long PostEvent(const unsigned short* name, unsigned long obj, unsigned long flags,
        void (*cb)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long),
        void* cookie, void* custom);
}}
// FUNCTION: 0098ceb0
unsigned long AK::SoundEngine::PostEvent(const unsigned short* name, unsigned long obj, unsigned long flags,
    void (*cb)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long),
    void* cookie, void* custom)
{
    unsigned long id;
    if (!g_bank || (id = g_bank->GetIDFromString(name)) == 0xffffffffUL) {
        PostMonitorMsg((const unsigned short*)L"Unknown Event name : ", name);
        id = 0xffffffffUL;
    }
    return PostEvent(id, obj, flags, cb, cookie, custom);
}
