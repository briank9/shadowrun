// STATUS: MATCH
// Wwise_FUN_009c0760
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets go of the sound object behind an entry of a layer, but keeps the entry.
// NAME: Wwise::Layer_DetachChild

struct Sub {
    void Detach(void* owner);
};

struct Entry {
    int id;
    int pad0;
    Sub* sub;
    int pad1[3];
};

struct Container {
    int pad[5];
    Entry* begin;
    Entry* volatile end;

    Entry* Find(int id) {
        Entry* it = begin;
        Entry* e = end;
        while (it != e && it->id != id) ++it;
        return it;
    }

    void RemoveSub(int id);
};

// FUNCTION: 009c0760
void Container::RemoveSub(int id) {
    Entry* it = Find(id);
    if (it != end && it->sub) {
        it->sub->Detach(this);
        it->sub = 0;
    }
}
