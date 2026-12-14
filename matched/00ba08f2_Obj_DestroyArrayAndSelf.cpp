// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Free(void*);
struct Array {
    int capacity;
    void** items;
    int count;
    void Clear();
};
struct Object {
    virtual ~Object();
    int reserved;
    void* data;
    Array* array;
};

// FUNCTION: 00ba08f2
Object::~Object() {
    if (array) {
        for (int i = 0; i < array->count; ++i) Free(array->items[i]);
        array->Clear();
        Array* p = array;
        if (p) {
            p->Clear();
            Free(p);
        }
    }
    if (data) Free(data);
}
