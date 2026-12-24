// STATUS: MATCH
// DOES: [Network] Signs off the messages and changes of the game and shuts the network code down.
// NAME: PCNetwork_Shutdown
struct MemTag {
    int value;
    MemTag(int n) : value(n) {}
    MemTag(const MemTag& o) : value(o.value) {}
};
struct Allocator {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct Registry { void Unregister(void* p) throw(); };
extern Registry g_registry;

void Net_LockEnter();                           // 0x631550
void Network_CheckLockHoldTime();               // 0x631560
void Net_ShutdownSubsystems();                  // 0x632e20
struct NetLock {
    NetLock() { Net_LockEnter(); }
    ~NetLock() { Network_CheckLockHoldTime(); }
};
struct Service {
    char pad[9];
    bool active, stop;
    void CheckInterval();                       // 0x632c30
};
extern Service g_service;
struct Subsystem { virtual ~Subsystem(); };
extern Subsystem* g_subsystemA;
extern Subsystem* g_subsystemB;
Subsystem* GetGlobalSubsystem();                // 0xbd7f10
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

namespace Netlib {
struct Logger {
    ~Logger() throw();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
Logger* GetLogger();                            // 0x633280

template<class T> struct TransactionClass {
    static TransactionClass* instance;
    int key;
    virtual T* Create(int);
    virtual ~TransactionClass() throw() {
        g_registry.Unregister(this);
        instance = 0;
    }
    static __forceinline void Shutdown() {
        TransactionClass* p = instance;
        if (p) {
            p->TransactionClass::~TransactionClass();
            Allocator* alloc = g_allocator;
            alloc->Free(p, MemTag(0x39));
        }
    }
};
}
namespace PCNetwork {
struct PartyUserTransaction;
struct PartyClientTransaction;
struct PartyStateTransaction;
struct GameUserTransaction;
struct GameClientTransaction;
struct GameStateTransaction;

// FUNCTION: 0067d800
void Shutdown() {
    {
        NetLock lock;
        Netlib::TransactionClass<PartyUserTransaction>::Shutdown();
        Netlib::TransactionClass<PartyClientTransaction>::Shutdown();
        Netlib::TransactionClass<PartyStateTransaction>::Shutdown();
        Netlib::TransactionClass<GameUserTransaction>::Shutdown();
        Netlib::TransactionClass<GameClientTransaction>::Shutdown();
        Netlib::TransactionClass<GameStateTransaction>::Shutdown();
        if (g_service.active) {
            g_service.stop = true;
            g_service.CheckInterval();
        }
        delete g_subsystemA;
        delete g_subsystemB;
    }
    Net_ShutdownSubsystems();
    delete Netlib::GetLogger();
    delete GetGlobalSubsystem();
}
}
