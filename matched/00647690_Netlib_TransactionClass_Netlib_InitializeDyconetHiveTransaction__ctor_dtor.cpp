// STATUS: MATCH
// DOES: [Network] Signs off all kinds of messages and changes of the game connection.
// NAME: Netlib_UnregisterMessageClasses
namespace Netlib {
struct MemTag {
    int value;
    MemTag(int n) : value(n) {}
    MemTag(const MemTag& other) : value(other.value) {}
};
struct Allocator {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* Allocate(unsigned, MemTag);
    virtual void Free(void*, MemTag);
};
extern Allocator* g_allocator;                   // 0x153caa8
struct Registry { void Unregister(void*); };    // 0x658e40
extern Registry g_registry;                     // 0x10f9068
struct InitializeDyconetHiveTransaction;
struct DyconetConnectionTransaction;
struct DyconetClientTransaction;
struct UserTransaction;
template<class T> struct TransactionClass {
    static TransactionClass* instance;
    virtual T* Create(int);
    ~TransactionClass() {
        g_registry.Unregister(this);
        instance = 0;
    }
    static void operator delete(void* p) {
        Allocator* allocator = g_allocator;
        allocator->Free(p, MemTag(0x39));
    }
};

struct Service { virtual ~Service(); };
extern Service* g_services[16];                 // 0x153ceb8
extern Service* g_networkServices[5];           // 0x153dcb0

// FUNCTION: 00647690
void ShutdownServices()
{
    delete g_services[0];
    delete g_services[1];
    delete g_services[2];
    delete g_services[3];
    delete g_services[4];
    delete g_services[5];
    delete g_services[6];
    delete g_services[7];
    delete g_services[8];
    delete TransactionClass<InitializeDyconetHiveTransaction>::instance;
    delete TransactionClass<DyconetConnectionTransaction>::instance;
    delete TransactionClass<DyconetClientTransaction>::instance;
    delete TransactionClass<UserTransaction>::instance;
    delete g_networkServices[4];
    delete g_networkServices[0];
    delete g_networkServices[1];
    delete g_networkServices[2];
    delete g_networkServices[3];
    delete g_services[9];
    delete g_services[10];
    delete g_services[11];
    delete g_services[12];
    delete g_services[13];
    delete g_services[14];
    delete g_services[15];
}
}
