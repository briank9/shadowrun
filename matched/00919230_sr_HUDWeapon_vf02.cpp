// STATUS: MATCH
// DOES: [HUD] Saves the look of the weapon panel: places, ammo warning colours, the frame and the pictures for every weapon.
// NAME: sr::HUDWeapon::Save
// Loops over groupsA/B write the sentinel into the iterator (tmp.end = owner->head); counts share two block-external ints.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

struct Elem { void Serialize(Stream* s, Info* info); };   // 0x46e150

template<class T> struct Vec {
  int al; T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : last - first; }
  T& operator[](int i) { return first[i]; }
};

template<class T> struct Node {
    Node *left, *parent, *right;
    int key;
    T* value;
    char color;
    bool nil;

    static Node* Min(Node* p) {
        while (!p->left->nil)
            p = p->left;
        return p;
    }
    static __forceinline void Advance(Node*& p) {
        if (p->nil) return;
        if (!p->right->nil) {
            p = Min(p->right);
        } else {
            Node* parent;
            while (!(parent = p->parent)->nil && p == parent->right)
                p = parent;
            p = parent;
        }
    }
};

template<class T> struct Map {
    int alloc;
    Node<T>* head;
    int count;
    int pad[2];
    struct Iterator {
        Map* owner;
        Node<T>* node;
        Node<T>* end;
    };
    Iterator* Begin(Iterator* out);
};

struct Single { float scalar; Vec<Elem*> children; };
struct Group {
    float offset[2];
    Vec<Elem*> children;
};

__forceinline void WriteElements(Stream* s, Info* info, Vec<Elem*>& list)
{
    int n = list.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; ++i)
        list[i]->Serialize(s, info);
}
__forceinline void WriteGroup(Stream* s, Info* info, Node<Group>* p)
{
    Group* group = p->value;
    s->Serialize(&p->key, 4);
    s->Serialize(group->offset, 8);
    WriteElements(s, info, group->children);
}
__forceinline void WriteGroup(Stream* s, Info* info, Node<Single>* p)
{
    Single* group = p->value;
    s->Serialize(&p->key, 4);
    s->Serialize(&group->scalar, 4);
    WriteElements(s, info, group->children);
}
__forceinline void WriteGroup(Stream* s, Info* info, Node<Elem>* p)
{
    s->Serialize(&p->key, 4);
    p->value->Serialize(s, info);
}
namespace sr {
struct HUDElement { void vf02(Stream*, Info*); };
struct HUDWeapon : HUDElement {
    char pad[0xb0];
    float offset[2], size[2], anchor[2], scale;
    char padcc[0x14];
    float color[4], tint[4], highlight[4];
    int flags;
    Vec<Elem*> elements;
    Map<Group> groupsA;
    Map<Single> groupsB;
    Map<Elem> labelsA, labelsB;
    void vf02(Stream*, Info*);
};

// FUNCTION: 00919230
void HUDWeapon::vf02(Stream* s, Info* info)
{
    HUDElement::vf02(s, info);
    if (info->version <= 0) {
        int count1;
        int count2;
        s->Serialize(offset, 8);
        s->Serialize(size, 8);
        s->Serialize(anchor, 8);
        s->Serialize(&scale, 4);
        s->Serialize(color, 16);
        s->Serialize(tint, 16);
        s->Serialize(highlight, 16);
        s->Serialize(&flags, 4);
        WriteElements(s, info, elements);
        {
            count1 = groupsA.count;
            s->Serialize(&count1, 4);
            Map<Group>::Iterator tmp;
            Map<Group>::Iterator const& it = *groupsA.Begin(&tmp);
            if (it.owner) {
                Node<Group>* p = it.node;
                tmp.end = it.owner->head;
                for (; p != tmp.end; Node<Group>::Advance(p))
                    WriteGroup(s, info, p);
            }
        }
        {
            count1 = groupsB.count;
            s->Serialize(&count1, 4);
            Map<Single>::Iterator tmp;
            Map<Single>::Iterator const& it = *groupsB.Begin(&tmp);
            if (it.owner) {
                Node<Single>* p = it.node;
                tmp.end = it.owner->head;
                for (; p != tmp.end; Node<Single>::Advance(p))
                    WriteGroup(s, info, p);
            }
        }
        {
            count2 = labelsA.count;
            s->Serialize(&count2, 4);
            Map<Elem>::Iterator tmp;
            Map<Elem>::Iterator const& it = *labelsA.Begin(&tmp);
            if (it.owner) {
                Node<Elem>* p = it.node;
                Node<Elem>* end = it.owner->head;
                for (; p != end; Node<Elem>::Advance(p))
                    WriteGroup(s, info, p);
            }
        }
        {
            count2 = labelsB.count;
            s->Serialize(&count2, 4);
            Map<Elem>::Iterator tmp;
            Map<Elem>::Iterator const& it = *labelsB.Begin(&tmp);
            if (it.owner) {
                Node<Elem>* p = it.node;
                Node<Elem>* end = it.owner->head;
                for (; p != end; Node<Elem>::Advance(p))
                    WriteGroup(s, info, p);
            }
        }
    }
}
}
