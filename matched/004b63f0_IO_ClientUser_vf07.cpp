// STATUS: MATCH
// DOES: [Files] Collects a text that Source Depot sends.
// NAME: IO::ClientUser::AddText
struct String {
    char* data;
    void Assign(const char*);
};
struct Strings {
    String* data;
    volatile int count;
    int capacity;
    int reserved;

    void Resize(int);
    void Truncate(int);
    void SetCount(int n)
    {
        int oldCount = count;
        if (n > oldCount)
            Resize(n);
        else if (n < oldCount)
            Truncate(n);
    }

    __forceinline void Append(int index, const int& current, const char* text)
    {
        int reserve = (index + 256) & ~255;
        if (reserve > current)
            reserved = reserve;
        SetCount(index + 1);
        data[index].Assign(text);
    }
};

namespace IO {
struct Client {
    char pad[0x20];
    Strings strings;
};
struct ClientUser {
    int vf07(Client*, const char*);
};

// FUNCTION: 004b63f0
int ClientUser::vf07(Client* client, const char* text)
{
    client->strings.Append(client->strings.count, client->strings.reserved, text);
    return 0;
}
}
