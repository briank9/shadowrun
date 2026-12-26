// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message function of a button: key, mouse button and update of the visual.
// NAME: XuiButton_OnMessage
struct Payload { char reserved[12]; unsigned char code; };
struct Message { int reserved, type, handled, flags; Payload* data; };
extern int __stdcall HasValue(unsigned);
extern int __stdcall Lookup(int);
extern int __stdcall GetValue(int);
extern void __stdcall ControlEvent(int, Message*, int);
extern void __stdcall Animate(int, Payload*, int);
struct Control {
    int id, state;
    int EnsureLoaded(Message*);
    int HandleTypedRequest(Message*);
};

// FUNCTION: 00b8acb1
int Control::HandleTypedRequest(Message* msg) {
    switch (msg->type) {
    case 0x24:
        if (HasValue(msg->data->code))
            msg->handled = 1;
        else
            ControlEvent(Lookup(id), msg, state);
        break;
    case 0x30:
        return EnsureLoaded(msg);
    case 0x7d6:
        msg->handled = 1;
        Payload* data = msg->data;
        Animate(id, data, GetValue(Lookup(id)));
        break;
    }
    return 0;
}
