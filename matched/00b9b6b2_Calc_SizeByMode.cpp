// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x7EF of a multi-line edit field: tells the number of lines: all (0), visible now (1) or as many as fit (2).
// NAME: XuiMultilineEdit_OnGetLineCount
struct Request {
    int mode;
    unsigned size;
};
struct Message {
    char pad[8];
    int handled, reserved;
    Request* request;
};
struct Object {
    char pad[0x84];
    unsigned offset;
    char pad2[4];
    unsigned size;
    char pad3[0x1c];
    unsigned total;
    int calcSizeByMode(Message*);
};

// FUNCTION: 00b9b6b2
int Object::calcSizeByMode(Message* message) {
    Request* r = message->request;
    message->handled = 1;
    switch (r->mode) {
    case 0:
        r->size = total;
        break;
    case 1:
        if (offset + size > total)
            r->size = total - offset;
        else
            r->size = size;
        break;
    case 2:
        r->size = size;
        break;
    }
    return 0;
}
