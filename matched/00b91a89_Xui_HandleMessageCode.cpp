// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message function of a menu image: loads the picture when needed, draws it, and frees or fits it again.
// NAME: XuiImage_OnMessage
struct Data { int flags, value; };
struct Message { int size, code, handled, bytes; Data* data; };
struct Handler {
    int id;
    void reset();
    int dispatch(int, Message*);
};
struct Control {
    int handle;
    Handler handler;
    int reserved;
    bool dirty;
    char pad[0x78 - 0xd];
    int mode;
    int update();
    int onMessage(Message*);
};

// FUNCTION: 00b91a89
int Control::onMessage(Message* message) {
    switch (message->code) {
    case 0: {
        int status = update();
        if (status < 0)
            return status;
        return handler.dispatch(handle, message);
    }
    case 0x21: {
        Data* data = message->data;
        message->handled = 1;
        data->value = 1;
        break;
    }
    case 0x28:
        if (!(message->data->flags & 1u) || mode != 1)
            break;
        handler.reset();
    case 0x10:
        dirty = true;
        break;
    case 0x29:
        update();
        message->handled = 1;
        break;
    }
    return 0;
}
