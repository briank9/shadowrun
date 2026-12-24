// STATUS: MATCH
// DOES: [Debug] Creates the memory for a binary log entry when the log channel is switched on.
// NAME: BinaryLog_CreateEntry
struct Category {
    char reserved[9];
    bool enabled;
    char pad[0x62];
    int minimum;
};
struct Heap;
extern Heap g_heap;
extern void* Allocate(unsigned, Heap*);
extern void* AllocateBuffer(unsigned, Heap*);
extern void* g_logger;
struct Stream {
    char data[0x1c];
    Stream* Init(void*, int, int);
};
struct Log {
    Category* category;
    int level;
    Stream* CreateStreamIfEnabled();
};

// FUNCTION: 00472160
Stream* Log::CreateStreamIfEnabled() {
    Stream* result = 0;
    if (category->enabled && level >= category->minimum && g_logger) {
        Stream* storage = static_cast<Stream*>(Allocate(sizeof(Stream), &g_heap));
        if (storage) {
            void* buffer = AllocateBuffer(1024, &g_heap);
            result = storage->Init(buffer, 1024, 0);
        } else {
            result = 0;
        }
    }
    return result;
}
