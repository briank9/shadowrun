// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Starts the sound engine with its sound effects and opens the sound packages.
// NAME: Adept::WSoundManager::Init
#include <new>

extern void* g_audioHeap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned n, void* heap);
namespace Adept {
struct WSoundIO {
    char pad[0x44];
    WSoundIO() throw();
    void OpenLocalized();
    static void* operator new(unsigned bytes) {
        void* p = Mem_AllocWithTlsHeap(bytes, g_audioHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
}

struct AkMemSettings { int maxPools; };
struct AkStreamSettings { Adept::WSoundIO* io; unsigned size; };
struct AkInitSettings {
    unsigned pad[3];
    unsigned poolSize, bankSize;
    unsigned pad14[2];
};
struct AkPlatformInitSettings {
    void* window;
    unsigned pad[2];
    unsigned poolSize, secondaryPoolSize;
    unsigned short pad14;
    bool flag;
};
namespace AK {
namespace MemoryMgr {
    int Init(AkMemSettings*);
    int CreatePool(void*, unsigned, unsigned, unsigned, unsigned);
    void SetPoolName(int, const wchar_t*);
}
namespace StreamMgr {
    void* Create(AkStreamSettings*);
}
namespace SoundEngine {
    void GetDefaultInitSettings(AkInitSettings*);
    void GetDefaultPlatformInitSettings(AkPlatformInitSettings*);
    int Init(AkInitSettings*, AkPlatformInitSettings*);
    typedef void* (*Factory)(void*);
    int RegisterPlugin(int, int, int, Factory, Factory);
}
}
void* CreatePlugin107(void*); void* CreateParams107(void*);
void* CreatePlugin103(void*); void* CreateParams103(void*);
void* CreatePlugin104(void*); void* CreateParams104(void*);
void* CreatePlugin106(void*); void* CreateParams106(void*);
void* CreatePlugin105(void*); void* CreateParams105(void*);
void* CreatePlugin102(void*); void* CreateParams102(void*);
void* CreatePlugin101(void*); void* CreateParams101(void*);
void* CreatePlugin110(void*); void* CreateParams110(void*);

namespace Adept {
struct WSoundManager {
    char pad[0xc];
    bool memoryReady, engineReady, disabled;
    WSoundIO* io;
    void* streams;
    int commPool;
    bool Init(void*, bool, bool, bool);
};

// FUNCTION: 004e4ad0
bool WSoundManager::Init(void* window, bool disable, bool minimal, bool flag) {
    disabled = disable;
    if (disabled) return true;
    io = new WSoundIO;
    if (!io) goto failed;

    AkMemSettings memory;
    memory.maxPools = 25;
    if (AK::MemoryMgr::Init(&memory) == 1)
        memoryReady = true;
    else
        memoryReady = false;
    if (!memoryReady) goto failed;

    AkStreamSettings stream;
    stream.size = 0x8000;
    stream.io = io;
    streams = AK::StreamMgr::Create(&stream);
    if (!streams) goto failed;
    commPool = AK::MemoryMgr::CreatePool(0, 0x10000, 0x30, 1, 0);
    if (commPool == -1) goto failed;
    AK::MemoryMgr::SetPoolName(commPool, L"Communication");

    using namespace AK::SoundEngine;
    AkInitSettings settings;
    GetDefaultInitSettings(&settings);
    settings.poolSize = 0x300000;
    settings.bankSize = 0xc0000;
    AkPlatformInitSettings platform;
    GetDefaultPlatformInitSettings(&platform);
    platform.window = window;
    platform.secondaryPoolSize -= 0x40000;
    platform.flag = flag;
    platform.poolSize = 0x3c0000;
    if (AK::SoundEngine::Init(&settings, &platform) == 1)
        engineReady = true;
    else
        engineReady = false;
    if (!engineReady) goto failed;

    if (!minimal) {
        RegisterPlugin(3, 0, 107, CreatePlugin107, CreateParams107);
        RegisterPlugin(3, 0, 103, CreatePlugin103, CreateParams103);
        RegisterPlugin(3, 0, 104, CreatePlugin104, CreateParams104);
    }
    RegisterPlugin(3, 0, 106, CreatePlugin106, CreateParams106);
    RegisterPlugin(3, 0, 105, CreatePlugin105, CreateParams105);
    RegisterPlugin(2, 0, 102, CreatePlugin102, CreateParams102);
    RegisterPlugin(2, 0, 101, CreatePlugin101, CreateParams101);
    RegisterPlugin(3, 0, 110, CreatePlugin110, CreateParams110);
    io->OpenLocalized();
    return true;
failed:
    return false;
}
}
