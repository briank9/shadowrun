// STATUS: MATCH
// DOES: [Menus] Passes each menu message for the list of names on the credits screen on to the function that handles it.
// NAME: CXUICreditsList::HandleMessage
struct Notify { int type; void* source; void* dest; void* data; };
struct Message {
    unsigned size, id;
    int handled;
    unsigned length;
    void* data;
};
struct CXUICreditsList {
    int onInit(void*, int&);
    int onGetText(void*, int&);
    int onGetCount(int*, int&);
    int onNotify(void*, void*, int&);
    int vf01(Message*);
};

// FUNCTION: 00423f60
int CXUICreditsList::vf01(Message* msg)
{
    if (msg->id == 0x13) {
        void* data = msg->data;
        return onInit(data, msg->handled);
    }
    if (msg->id == 0x7df) {
        void* data = msg->data;
        return onGetText(data, msg->handled);
    }
    if (msg->id == 0x7dc && *(int*)msg->data == 0)
        return onGetCount((int*)msg->data, msg->handled);
    if (msg->id == 0xe) {
        Notify* n = (Notify*)msg->data;
        if (n->type == 4) {
            void* data = n->data;
            return onNotify(n->source, data, msg->handled);
        }
    }
    return 0;
}
