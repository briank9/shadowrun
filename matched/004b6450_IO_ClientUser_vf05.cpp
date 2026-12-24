// STATUS: MATCH
// DOES: [Files] Collects an information line that Source Depot sends.
// NAME: IO::ClientUser::AddInfo
struct Value {
    int data;
    void Assign(const Value&);
};
struct Item {
    int id;
    Value value;
    bool active;
};
struct Vec {
    Item* entries;
    int count, capacity, reserved;
    void Grow(int);
    void Truncate(int);
    void SetCount(int n) {
        if (n > count)
            Grow(n);
        else if (n < count)
            Truncate(n);
    }
};
struct Context {
    int pad[4];
    Vec items;
};
namespace IO {
struct ClientUser {
    int vf05(Context*, int, const Value&);
};

// FUNCTION: 004b6450
int ClientUser::vf05(Context* ctx, int id, const Value& value)
{
    int i = ctx->items.count;
    int reserve = (i + 8192) & ~8191;
    Vec& items = ctx->items;
    if (reserve > items.reserved)
        items.reserved = reserve;
    items.SetCount(i + 1);
    Item& e = items.entries[i];
    e.id = id;
    e.value.Assign(value);
    e.active = false;
    return 0;
}
}
