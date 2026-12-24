// STATUS: MATCH
// DOES: [Animation] Connects the body animation with the movement and aim values of a character.
// NAME: sr::srBipedAnimStateEngine::BindValues
struct TreeNode { bool IsAncestorOf(TreeNode* other); };
extern TreeNode* g_treeA;
extern TreeNode* g_treeB;
extern TreeNode* g_treeC;
extern TreeNode* g_treeD;
extern TreeNode* g_treeGroup;

struct Binding { unsigned key[2]; unsigned id; };
extern const Binding g_bindings[66];
struct ListNode { unsigned short* FindFirstMatch(unsigned id); };
struct Target {
    int pad_0;
    int owner;
    ListNode* list;
    char pad_c[0x41c - 0xc];
    char data[0xd68 - 0x41c];
    char extra[4];
};

struct Slot;
struct AnimState {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void SetSource(void* data, int a, int b);
    TreeNode* node;
    Slot* slots[5];
    int count;
    char pad_20[0x10];
    void* data;
    int owner;
    char pad_38[0x98 - 0x38];
    void* dataB;
};
struct Slot { int pad[2]; AnimState* state; };
struct Entry {
    char pad_0[0x34];
    int type;
    AnimState* state;
    void Bind(Target* target) {
        AnimState* s = state;
        if (s) {
            if (s->node->IsAncestorOf(g_treeA))
                s->data = target->data;
            else if (s->node->IsAncestorOf(g_treeB))
                s->dataB = target->data;
        }
    }
};

namespace sr {
struct srBipedAnimStateEngine {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void Bind(unsigned keyA, unsigned keyB, void* ptr, int a, int b);
    char pad_4[0x30];
    Entry** items;
    int count;
    Entry** others;
    int otherCount;
    void vf24(Target* target);
};

// FUNCTION: 008c6020
void srBipedAnimStateEngine::vf24(Target* target) {
    for (int i = 0; i < count; ++i) {
        Entry* entry = items[i];
        if (entry)
            entry->Bind(target);
    }
    for (int i = 0; i < otherCount; ++i) {
        Entry* entry = others[i];
        if (entry)
            entry->Bind(target);
    }
    const Binding* next = g_bindings;
    for (int remaining = 66; remaining != 0; ++next, --remaining) {
        Binding binding = *next;
        unsigned short* offset = target->list->FindFirstMatch(binding.id);
        if (offset)
            Bind(binding.key[0], binding.key[1], (char*)target + (*offset & 0x7fff), 0, 0);
    }
    for (int i = 0; i < otherCount; ++i) {
        Entry* entry = others[i];
        if (!entry)
            continue;
        if (entry->type == 0x34) {
            AnimState* s = entry->state;
            if (s && s->node->IsAncestorOf(g_treeC))
                s->SetSource(target->extra, 0, 0);
        }
        AnimState* s = entry->state;
        if (s) {
            if (s->node->IsAncestorOf(g_treeD))
                s->owner = target->owner;
            else if (s->node->IsAncestorOf(g_treeGroup)) {
                for (int j = 0; j < s->count; ++j) {
                    AnimState* child = s->slots[j]->state;
                    if (child && child->node->IsAncestorOf(g_treeD))
                        child->owner = target->owner;
                }
            }
        }
    }
}
}
