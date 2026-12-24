// STATUS: MATCH
// DOES: [Files] Collects a message of Source Depot together with its level.
// NAME: IO::ClientUser::AddMessage
namespace IO {
struct Text {
    char* ptr;
    Text& operator=(const char*);
};
struct Entry { int id; Text name; bool enabled; };
struct Array {
    Entry* data;
    int size, capacity, reserved;
    void grow(int);
    void shrink(int);
    void resize(int n) {
        if (n > size)
            grow(n);
        else if (n < size)
            shrink(n);
    }
};
struct User { char pad[0x30]; Array entries; };
struct ClientUser {
    int vf06(User*, int, const char*, int);
};

// FUNCTION: 004b64c0
int ClientUser::vf06(User* user, int id, const char* name, int enabled) {
    int index = user->entries.size;
    int block = (index + 256) & ~255;
    Array* entries = &user->entries;
    if (block > user->entries.reserved)
        entries->reserved = block;
    entries->resize(index + 1);
    Entry& entry = entries->data[index];
    entry.id = id;
    entry.name = name;
    entry.enabled = enabled != 0;
    return 0;
}
}
