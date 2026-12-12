// STATUS: MATCH
struct Message {
    unsigned code;
};
struct Handler {
    char pad_0[0x44];
    bool flag44;
    char pad_45;
    bool flag46;

    int HandleTwoCodes(const Message* msg, int* handled);
};

// FUNCTION: 00454190
int Handler::HandleTwoCodes(const Message* msg, int* handled)
{
    if (msg->code == 0xbb40e64d) {
        flag44 = true;
        *handled = 1;
        return 0;
    }
    if (msg->code == 0xbb40e64e) {
        flag46 = true;
        *handled = 1;
        return 0;
    }
    *handled = 1;
    return 0;
}
