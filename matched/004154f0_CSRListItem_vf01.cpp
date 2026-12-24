// STATUS: MATCH
// DOES: [Menus] Passes each menu message for an entry of a menu list on to the function that handles it.
// NAME: CSRListItem::HandleMessage
struct Message {
    int reserved, type;
    int payload[2];
    int id;
};
struct CSRListItem {
    int Handle11(int, int*);
    int Handle34(int, int*);
    int Handle35(int, int*);
    int Custom(Message*);
    int vf01(Message*);
};

// FUNCTION: 004154f0
int CSRListItem::vf01(Message* msg) {
    if (msg->type == 11) {
        int id = msg->id;
        return Handle11(id, msg->payload);
    }
    if (msg->type == 34) {
        int id = msg->id;
        return Handle34(id, msg->payload);
    }
    if (msg->type == 35) {
        int id = msg->id;
        return Handle35(id, msg->payload);
    }
    if (msg->type == 0x802) return Custom(msg);
    return 0;
}
