// STATUS: MATCH
// DOES: [Effects] Returns the object an effect belongs to, when the effect is marked for that.
// NAME: sr::srEvent::GetOwnerObject
// FUNCTION: 007fa180
// FUNCTION: 007fa180
struct Tree {
    char IsAncestorOf(int x);
};

struct Entry {
    char pad_0[8];
    Tree* tree;
};

struct Resolver {
    Entry* ResolveSelfC();
};

extern int DAT_01959f38;

namespace sr {
struct srEvent {
    char pad_0[0x28];
    int flags;
    int vf59();
};
}

int sr::srEvent::vf59()
{
    unsigned int v = flags;
    v = v >> 8;
    char b = (char)(v & 1);
    if (b != 0) {
        Entry* e = ((Resolver*)((char*)this + 0x16c))->ResolveSelfC();
        if (e != 0) {

            char c = e->tree->IsAncestorOf(DAT_01959f38);
            if (c != 0) {
                return (int)e;
            }
        }
    }
    return 0;
}
