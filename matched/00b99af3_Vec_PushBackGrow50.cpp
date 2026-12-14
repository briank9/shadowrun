// STATUS: MATCH
// FLAGS: /O1 /Gy
#include <string.h>
extern void* __stdcall Resize(void*, unsigned);
struct Vec {
    unsigned size, capacity;
    void** items;
    int PushBack(void*);
};

// FUNCTION: 00b99af3
int Vec::PushBack(void* item) {
    if (size == capacity) {
        unsigned next = capacity + 50;
        void** data = static_cast<void**>(Resize(items, next * sizeof(void*)));
        if (!data)
            return 0x8007000e;
        memset(data + capacity, 0, 50 * sizeof(void*));
        items = data;
        capacity = next;
    }
    items[size] = item;
    ++size;
    return 0;
}
