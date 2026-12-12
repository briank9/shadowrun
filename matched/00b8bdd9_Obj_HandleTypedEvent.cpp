// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct EventData { int pad[2]; float x, y; };
struct Message { int size, type, flags, dataSize; EventData* data; };
struct Target {
    void update(float, float);
    void refresh(float, float);
};
extern unsigned g_class;
unsigned __stdcall findHandle(unsigned, unsigned);
int __stdcall getObject(unsigned, Target**);
struct Object {
    unsigned handle;
    int handleEvent(Message*);
};

// FUNCTION: 00b8bdd9
int Object::handleEvent(Message* msg) {
    if (msg->type == 0x10) {
        EventData* data = msg->data;
        unsigned h = findHandle(handle, g_class);
        if (h) {
            Target* target;
            getObject(h, &target);
            if (target) {
                target->update(data->x, data->y);
                target->refresh(data->x, data->y);
            }
        }
    }
    return 0;
}
