// STATUS: MATCH
// DOES: [Core] Destroys the class data of objects that receive messages.
// NAME: Adept::ReceiverClassData::~ReceiverClassData
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

namespace Connect {
struct NodeClassData {
    char pad[0x24];
    virtual ~NodeClassData() throw();
};
}

namespace Adept {
struct ReceiverClassData : Connect::NodeClassData {
    void* records;
    bool owns;
    int field30;
    void* buffer;
    int count, capacity;

    virtual ~ReceiverClassData() throw();
};

// FUNCTION: 004f0430
ReceiverClassData::~ReceiverClassData() throw()
{
    if (owns)
        Mem_FreeOrRelease(records, g_heap);
    if (buffer)
        Mem_FreeOrRelease(buffer, g_heap);
    buffer = 0;
    count = 0;
    capacity = 0;
}
}
