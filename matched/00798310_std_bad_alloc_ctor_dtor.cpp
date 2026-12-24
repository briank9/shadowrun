// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Input] Sets up the fixed keys F1 to F12 and Escape, which work in every control layout.
// NAME: sr::ControlsManager::InitFixedKeys
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                      // 0x127968c

namespace DirectX {
struct JoystickSwitchBinding {
    char data[0x3c];
    JoystickSwitchBinding(const wchar_t* name, int device, int key, float, float, float, float, float); // 0xbcf180
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
}

struct Player { char pad[0x100]; unsigned user; };
struct HandleEntry { Player* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                       // 0x11e8cf0
inline Player* Resolve(const unsigned& handle)
{
    volatile HandleEntry* q = &g_HandleTable[handle & 0xffff];
    Player* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned h = static_cast<const volatile unsigned&>(handle);
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = h;
    return a == b ? e.obj : 0;
}

struct CacheEntry { bool GetFlag(unsigned user); };       // 0x73ff70
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); }; // 0x737990
extern Cache g_cache;                                     // 0x1953dcc
extern void* g_players[];                                 // 0x153cdc0
namespace sr {
using DirectX::JoystickSwitchBinding;
struct ControlsManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetDefault(int);                        // +0x50
    virtual void SetProfile(CacheEntry*);                // +0x54
    char pad4[0x10 - 4];
    unsigned handle;
    char pad14[0x24 - 0x14];
    int device;
    int pad28;
    JoystickSwitchBinding* bindings[13];
    char pad60[0x92 - 0x60];
    bool flag;
    void InitBindings(int input);
};

// FUNCTION: 00798310 ?InitBindings@ControlsManager@sr@@QAEXH@Z
void ControlsManager::InitBindings(int input)
{
    device = input;
    Player* player = Resolve(handle);
    if (!player)
        return;
    unsigned user = player->user;
    if (g_players[user]) {
        CacheEntry* profile = g_cache.GetOrCreate(&user);
        flag = profile->GetFlag(user);
        SetProfile(profile);
    } else {
        SetDefault(0);
    }
    bindings[0] = new JoystickSwitchBinding(L"Key F1", 4, 0x54, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[1] = new JoystickSwitchBinding(L"Key F2", 4, 0x55, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[2] = new JoystickSwitchBinding(L"Key F3", 4, 0x56, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[3] = new JoystickSwitchBinding(L"Key F4", 4, 0x57, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[4] = new JoystickSwitchBinding(L"Key F5", 4, 0x58, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[5] = new JoystickSwitchBinding(L"Key F6", 4, 0x59, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[6] = new JoystickSwitchBinding(L"Key F7", 4, 0x5a, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[7] = new JoystickSwitchBinding(L"Key F8", 4, 0x5b, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[8] = new JoystickSwitchBinding(L"Key F9", 4, 0x5c, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[9] = new JoystickSwitchBinding(L"Key F10", 4, 0x5d, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[10] = new JoystickSwitchBinding(L"Key F11", 4, 0x6e, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[11] = new JoystickSwitchBinding(L"Key F12", 4, 0x6f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    bindings[12] = new JoystickSwitchBinding(L"Key Esc", 4, 0x1a, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
}
}
