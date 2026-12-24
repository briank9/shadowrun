// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Saves the rules for answers to a spoken line.
// NAME: sr::ReplyControl::Save
#define _SECURE_SCL 0
#include <vector>

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void write(void*, int);
};
struct Info { int pad[3]; int version; };
struct Item { void save(Stream*, Info*); };
struct Base {
    char pad[0xC];
    void save(Stream*, Info*);
};
struct ReplyControl : Base {
    std::vector<Item*> items;
    void save(Stream*, Info*);
};

// FUNCTION: 008ac7a0
void ReplyControl::save(Stream* stream, Info* info) {
    Base::save(stream, info);
    if (info->version <= 0) {
        int count = items.size();
        stream->write(&count, sizeof(count));
        for (int i = 0; i < count; ++i)
            items[i]->save(stream, info);
    }
}
