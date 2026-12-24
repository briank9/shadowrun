// STATUS: MATCH
// DOES: [Network] Asks the server to take over the ammunition of a weapon that the character already carries.
// NAME: Net_RequestAmmoFromWeapon
struct Object {
    char pad[4];
    unsigned short id;
    char pad6[0x20 - 6];
    int key, tag;
    bool IsReady();
    bool Expired();
    void Reset();
    int Current();
    int Start();
};

struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    unsigned key = *handle;
    copy.object = object;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

struct Slot { unsigned char index; };
struct Table {
    char pad[4];
    unsigned short id;
    unsigned* Get(Slot);
};
struct Message {
    char data[0x403c];
    Message(int);
    ~Message();
    void Begin(int);
    void WriteUnsigned(unsigned*, int);
    void WriteSigned(int*, int);
    void End();
};
void Enter();
void Leave();
struct Guard {
    Guard() { Enter(); }
    ~Guard() { Leave(); }
};
struct Network { void Send(Message&); };
extern Network* g_network;

// FUNCTION: 00720220
bool __stdcall Net_HandleMessage(Table* table, Object* target)
{
    int delta = 0;
    Slot slot;
    for (slot.index = 0; slot.index < 4; ++slot.index) {
        Object* object = Resolve(table->Get(slot));
        if (object && object->key == target->key && object->tag == target->tag) {
            if (!object->IsReady() || !target->Expired())
                return false;
            target->Reset();
            delta = object->Current() - object->Start();
            if (!delta)
                return false;
        }
    }
    Message message(0x26);
    unsigned short src = table->id;
    unsigned short dst = target->id;
    message.Begin(0);
    unsigned source = src;
    message.WriteUnsigned(&source, 16);
    unsigned destination = dst;
    message.WriteUnsigned(&destination, 16);
    int value = delta;
    message.WriteSigned(&value, 32);
    message.End();
    Guard guard;
    g_network->Send(message);
    return true;
}
