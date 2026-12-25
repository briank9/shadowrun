// STATUS: MATCH
// DOES: [Network] Creates a socket for a connection and sets the time limit for sending and receiving to 5 seconds.
extern "C" int __stdcall socket(int, int, int);
extern "C" int __stdcall setsockopt(int, int, int, const void *, int);
extern "C" int __stdcall WSAGetLastError();
struct Socket {
    char pad[0x6c];
    int handle;
    char pad2[0xb1 - 0x70];
    bool enabled;
    bool Open();
};

// FUNCTION: 00985720
bool Socket::Open() {
    if (enabled) {
        handle = socket(2, 1, 6);
        if (handle != -1) {
            int timeout = 5000;
            if (!setsockopt(handle, 0xffff, 0x1006, &timeout, sizeof timeout)
                && !setsockopt(handle, 0xffff, 0x1005, &timeout, sizeof timeout))
                return true;
        } else {
            WSAGetLastError();
        }
    }
    return false;
}
