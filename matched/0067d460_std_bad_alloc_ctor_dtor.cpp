// STATUS: MATCH
// Network startup registers message identifiers before creating the transaction classes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Starts the network code of the game and signs up its messages and changes.
// NAME: PCNetwork_Startup
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* ptr, void* heap) throw();
extern void* g_heap;

void Net_LockEnter();
void Network_CheckLockHoldTime();
struct NetLock {
    NetLock() { Net_LockEnter(); }
    ~NetLock() { Network_CheckLockHoldTime(); }
};
void RegisterMessageName(int id, const char* name);
void Engine_StartupInit(int, int, int);

namespace Netlib {
struct Console {
    virtual ~Console();
    Console() throw();
};
struct Logger {
    virtual ~Logger();
    int field4;
    Logger() throw();
};

struct MemTag {
    int value;
    MemTag(int n) : value(n) {}
    MemTag(const MemTag& o) : value(o.value) {}
};
struct Allocator {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* Allocate(unsigned size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
template<int Tag> struct Allocated {
    static __forceinline void* operator new(unsigned size) {
        Allocator* a = g_allocator;
        return a->Allocate(size, MemTag(Tag));
    }
    static void operator delete(void* p) {
        Allocator* a = g_allocator;
        a->Free(p, MemTag(Tag));
    }
};
struct Registry { void Register(void*); };
extern Registry g_registry;
template<class T> struct MessageClass : Allocated<0x17> {
    virtual T* Create();
    int data[3];
    MessageClass(const char* name);
};
struct TransactionData {
    unsigned id;
    const char* name;
    int reserved;
    TransactionData(const char* s) : id(0x80000000), name(s) {}
};
template<class T> struct TransactionClass : TransactionData, Allocated<0x39> {
    static TransactionClass* instance;
    virtual T* Create(int);
    __forceinline TransactionClass(const char* name) : TransactionData(name) {
        instance = this;
        g_registry.Register(this);
    }
};
}

struct HeapObject {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct ShadowrunConsole : Netlib::Console, HeapObject {
    virtual ~ShadowrunConsole();
};
struct ShadowrunLogger : Netlib::Logger, HeapObject {
    virtual ~ShadowrunLogger();
};

namespace PCNetwork {
struct WrapperMessage;
struct AdvertisedGameMessage;
struct GameStateTransaction;
struct GameClientTransaction;
struct GameUserTransaction;
struct PartyStateTransaction;
struct PartyClientTransaction;
struct PartyUserTransaction;
extern bool g_option;
extern int g_settingsA, g_settingsB, g_settingsC;
extern bool g_enabled;

// FUNCTION: 0067d460
void Startup(int a, bool enable, int unused, int b, bool option,
             int settingsA, int settingsB, int settingsC, int c) {
    RegisterMessageName(0, "SystemMessageStartID");
    RegisterMessageName(0x13, "SystemMessageStartID");
    RegisterMessageName(1, "GamePauseMessageID");
    RegisterMessageName(0x14, "GameMessageStartID");
    RegisterMessageName(0x15, "FirstFreeGameMessageID");
    RegisterMessageName(0xfe, "GameMessageStopID");

    new ShadowrunConsole;
    new ShadowrunLogger;
    Engine_StartupInit(a, b, c);
    g_option = option;
    g_settingsA = settingsA;
    g_settingsB = settingsB;
    g_settingsC = settingsC;

    NetLock lock;
    new Netlib::MessageClass<WrapperMessage>("Wrapper");
    new Netlib::MessageClass<AdvertisedGameMessage>("AdvertisedGame");
    new Netlib::TransactionClass<GameStateTransaction>("GameStateTransaction");
    new Netlib::TransactionClass<GameClientTransaction>("GameClientTransaction");
    new Netlib::TransactionClass<GameUserTransaction>("GameUserTransaction");
    new Netlib::TransactionClass<PartyStateTransaction>("PartyStateTransaction");
    new Netlib::TransactionClass<PartyClientTransaction>("PartyClientTransaction");
    new Netlib::TransactionClass<PartyUserTransaction>("PartyUserTransaction");
    g_enabled = enable;
}
}
