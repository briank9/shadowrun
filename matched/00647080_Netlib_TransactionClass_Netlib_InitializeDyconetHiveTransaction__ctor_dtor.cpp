// STATUS: MATCH
// DOES: [Network] Signs up all kinds of messages and changes that the game connection knows.
// NAME: Netlib_RegisterMessageClasses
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

struct MessageBase {
    virtual ~MessageBase();
    int pad[3];
    static void* operator new(unsigned size) {
        Allocator* allocator = g_allocator;
        return allocator->Allocate(size, MemTag(0x17));
    }
    static void operator delete(void* p) {
        Allocator* allocator = g_allocator;
        allocator->Free(p, MemTag(0x17));
    }
};
template<class T> struct MessageClass : MessageBase {
    MessageClass(const char* name);
};

struct Transaction;
struct TransactionBase {
    virtual Transaction* Create(int) = 0;
    unsigned flags;
    const char* name;
    int pad;
    TransactionBase(const char* n) : flags(0x80000000), name(n) {}
    static void* operator new(unsigned size) {
        Allocator* allocator = g_allocator;
        return allocator->Allocate(size, MemTag(0x39));
    }
    static void operator delete(void* p) {
        Allocator* allocator = g_allocator;
        allocator->Free(p, MemTag(0x39));
    }
};
struct Registry { void Register(TransactionBase*); };
extern Registry g_registry;
template<class T> struct TransactionClass : TransactionBase {
    static TransactionClass* instance;
    virtual Transaction* Create(int);
    __forceinline TransactionClass(const char* n) : TransactionBase(n) {
        instance = this;
        g_registry.Register(this);
    }
};

struct DyconetJoinRequest;
struct DyconetJoinResponse;
struct DyconetLeaveRequest;
struct DyconetLeaveResponse;
struct DyconetBoot;
struct DyconetTimeSyncRequestMessage;
struct DyconetTimeSyncResponseMessage;
struct DyconetKeepAliveMessage;
struct DyconetRequestBoot;
struct InitializeDyconetHiveTransaction;
struct DyconetConnectionTransaction;
struct DyconetClientTransaction;
struct UserTransaction;
struct ReplicationMessage;
struct StartReplicationRequestMessage;
struct StartReplicationResponseMessage;
struct StopReplicationRequestMessage;
struct StopReplicationResponseMessage;
struct DyconetHiveTransactionRequestMessage;
struct TransferAuthorityRequestMessage;
struct TransferAuthorityResponseMessage;
struct ChangeAuthorityMessage;
struct RequestLeaveMessage;
struct SetVoiceDestinationsMessage;
struct ClientMigrationResponse;

// FUNCTION: 00647080
void InitializeServices()
{
    new MessageClass<DyconetJoinRequest>("DyconetJoinRequest");
    new MessageClass<DyconetJoinResponse>("DyconetJoinResponse");
    new MessageClass<DyconetLeaveRequest>("DyconetLeaveRequest");
    new MessageClass<DyconetLeaveResponse>("DyconetLeaveResponse");
    new MessageClass<DyconetBoot>("DyconetBoot");
    new MessageClass<DyconetTimeSyncRequestMessage>("DyconetTimeSyncRequestMessage");
    new MessageClass<DyconetTimeSyncResponseMessage>("DyconetTimeSyncResponseMessage");
    new MessageClass<DyconetKeepAliveMessage>("DyconetKeepAliveMessage");
    new MessageClass<DyconetRequestBoot>("DyconetRequestBoot");
    new TransactionClass<InitializeDyconetHiveTransaction>("InitializeDyconetHiveTransaction");
    new TransactionClass<DyconetConnectionTransaction>("DyconetConnectionTransaction");
    new TransactionClass<DyconetClientTransaction>("DyconetClientTransaction");
    new TransactionClass<UserTransaction>("UserTransaction");
    new MessageClass<ReplicationMessage>("ReplicationMessage");
    new MessageClass<StartReplicationRequestMessage>("StartReplicationRequestMessage");
    new MessageClass<StartReplicationResponseMessage>("StartReplicationResponseMessage");
    new MessageClass<StopReplicationRequestMessage>("StopReplicationRequestMessage");
    new MessageClass<StopReplicationResponseMessage>("StopReplicationResponseMessage");
    new MessageClass<DyconetHiveTransactionRequestMessage>("DyconetHiveTransactionRequestMessage");
    new MessageClass<TransferAuthorityRequestMessage>("TransferAuthorityRequestMessage");
    new MessageClass<TransferAuthorityResponseMessage>("TransferAuthorityResponseMessage");
    new MessageClass<ChangeAuthorityMessage>("ChangeAuthorityMessage");
    new MessageClass<RequestLeaveMessage>("RequestLeaveMessage");
    new MessageClass<SetVoiceDestinationsMessage>("SetVoiceDestinationsMessage");
    new MessageClass<ClientMigrationResponse>("ClientMigrationResponse");
}
}
