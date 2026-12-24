// STATUS: MATCH
// DOES: [Magic] Lets the areas around an object, such as gas or healing, act on what is inside them.
// NAME: sr::Object::UpdateAreaEffects
struct Inner {
    char pad_0[0x8d];
    char b8d;
    char pad_8e[0xa4 - 0x8e];
    float fa4;
};

struct Phys;

struct Body {
    char pad_0[0x28];
    char b28;
    bool Check();                    // 0x882c30
    void Apply(float f, Phys* p);    // 0x884ba0
};

struct Arg {
    int pad_0;
    int pad_4;
    Inner* inner;   // +0x8
    int pad_c;
    float f10;      // +0x10
};

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Body* Next();          // 0x480de0
    void Release();        // 0x480d20
};

struct Table {
    Body* Lookup();        // 0x8db960
};

struct Phys {
    char pad_0[0xac];
    char cache[0x2dc - 0xac];
    Table t2dc;            // +0x2dc
    char pad_2dd[0x342 - 0x2dd];
    char b342;
    char b343;
    char b344;

    float ReadFloat();     // 0x8dc580
    void CollectBodyPairs(Arg* a);
};

// FUNCTION: 008e3010
void Phys::CollectBodyPairs(Arg* a)
{
    b344 = 0;
    Inner* in = a->inner;
    if (in->b8d && ReadFloat() <= in->fa4)
        return;
    if (b342) {
        __declspec(align(8)) CacheIter it((Cache*)cache);
        it.Reset();
        for (Body* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            if (e->Check()) {
                e->Apply(a->f10, this);
                if (e->b28)
                    b344 = 1;
            }
        }
    }
    Body* b = t2dc.Lookup();
    if (b)
        b->Apply(a->f10, this);
}
