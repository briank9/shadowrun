// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Data { int id, value, enabled, a, b; };
struct Message { int id, code, handled, reserved; Data* data; };
int __stdcall setValue(int*, int);
struct Property {
    int id, value, flags, a, b;
    int sync(Message*);
};

// FUNCTION: 00b76cb4
int Property::sync(Message* message) {
    int result = 0;
    switch (message->code) {
    case 0x803: {
        Data* data = message->data;
        message->handled = 1;
        data->value = value;
        data->enabled = flags & 1;
        data->a = a;
        data->b = b;
        break;
    }
    case 0x804: {
        Data* data = message->data;
        message->handled = 1;
        result = setValue(&value, data->value);
        if (result < 0)
            break;
        if (data->enabled)
            flags |= 1;
        else
            flags &= ~1;
        a = data->a;
        b = data->b;
        break;
    }
    }
    return result;
}
