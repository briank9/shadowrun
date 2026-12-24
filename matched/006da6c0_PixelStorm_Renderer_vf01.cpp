// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles.
// NAME: PixelStorm::Renderer::Load
struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual Stream* Read(void*, int);
};
struct Header { char pad0[0xc]; int version; };
struct ResourceId { unsigned lo, hi; };
struct NodeRef { void* ptr; void Assign(void*); };
struct EffectRef { void* ptr; void Assign(void*); };

extern void* g_subEffectClass;
extern void* g_functionClass;
extern void* g_resourceClass;
extern void* g_nodeClass;
extern void* g_effectClass;
extern ResourceId g_invalid;
void* Serial_CreateObjectFromClass(Stream*, Header*, int, void*);
void* ClassFactory_CreateObject(Stream*, Header*, void*);
void* Resource_LoadAndPublish(const ResourceId&, Header*);

struct Node {
    Node* next;
    Node* prev;
    void* value;
};
struct List {
    int allocator;
    Node* head;
    unsigned size;
    __declspec(noalias) Node* BuyNode(Node*, Node*, void* const&);
    void Grow(unsigned);
    void PushBack(void* const& value) {
        Node* end = head;
        Node* node = BuyNode(end, end->prev, value);
        Grow(1);
        end->prev = node;
        node->prev->next = node;
    }
};

namespace PixelStorm {
struct Base {
    char data[0x40];
    void vf01(Stream*, const unsigned*, Header*);
};
struct Renderer : Base {
    List effects;
    unsigned field4c;
    char flag50, pad51[2], flag53, flag54, flag55, flag56, flag57, flag58;
    void* resource;
    ResourceId id;
    void* extra;
    void* functions[5];
    NodeRef node;
    EffectRef effect;
    unsigned short field88;
    bool flag8a;
    void vf01(Stream*, const unsigned*, Header*);
};

// FUNCTION: 006da6c0
void Renderer::vf01(Stream* stream, const unsigned* version, Header* header)
{
    Base::vf01(stream, version, header);
    if (header->version > 0)
        return;

    unsigned count;
    stream->Read(&count, 4);
    while (count-- > 0)
        effects.PushBack(Serial_CreateObjectFromClass(stream, header, 4, g_subEffectClass));

    ResourceId& key = id;
    stream->Read(&key, 8);
    if (key.lo != g_invalid.lo || key.hi != g_invalid.hi)
        resource = Resource_LoadAndPublish(key, header);
    stream->Read(&field4c, 4)->Read(&flag50, 1);
    stream->Read(&flag53, 1)->Read(&flag54, 1);
    if ((*version & 0xfff00000) < 0x600000)
        flag55 = 0;
    else
        stream->Read(&flag55, 1);
    if ((*version & 0xfff00000) < 0x700000)
        flag56 = 0;
    else
        stream->Read(&flag56, 1);
    stream->Read(&flag57, 1)->Read(&flag58, 1);
    stream->Read(&field88, 2);
    flag8a = false;

    functions[0] = ClassFactory_CreateObject(stream, header, g_functionClass);
    if (header->version > 0) return;
    functions[1] = ClassFactory_CreateObject(stream, header, g_functionClass);
    if (header->version > 0) return;
    functions[2] = ClassFactory_CreateObject(stream, header, g_functionClass);
    if (header->version > 0) return;
    functions[3] = ClassFactory_CreateObject(stream, header, g_functionClass);
    if (header->version > 0) return;
    functions[4] = ClassFactory_CreateObject(stream, header, g_functionClass);
    if (header->version > 0) return;
    extra = ClassFactory_CreateObject(stream, header, g_resourceClass);
    if (header->version > 0) return;
    node.Assign(Serial_CreateObjectFromClass(stream, header, 4, g_nodeClass));
    effect.Assign(Serial_CreateObjectFromClass(stream, header, 4, g_effectClass));
}
}
