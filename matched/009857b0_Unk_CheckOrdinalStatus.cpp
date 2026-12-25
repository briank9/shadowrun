// STATUS: MATCH
// DOES: [Network] Connects a socket to the address of the server and closes it if that fails.
extern int __stdcall Ordinal12(int, void *, int);
extern int __stdcall Ordinal27();
struct Address {
    int type;
    int value;
    int extra[2];
};
struct Channel {
    char pad[0x6c];
    int handle;
    Address address;
    char pad2[0xb1 - 0x80];
    bool enabled;
    void Close();
    bool Check();
};

// FUNCTION: 009857b0
bool Channel::Check() {
    if (!enabled || !address.value) return false;
    if (Ordinal12(handle, &address, 16) == -1) {
        int err = Ordinal27();
        bool shouldClose = err != 0x2748;
        if ((err == 0x276d || err == 0x2740 || err == 0x2734 ||
             (err != 0x2735 && (err == 0x2741 || err == 0x274d ||
                 err == 0x2726 || err != 0x2748))) && shouldClose) {
            Close();
            return false;
        }
    }
    return true;
}
