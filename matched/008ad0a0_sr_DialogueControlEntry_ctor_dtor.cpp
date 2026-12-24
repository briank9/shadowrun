// STATUS: MATCH
// DOES: [Audio] Creates the rules for one kind of spoken line.
// NAME: sr::DialogueControlEntry::DialogueControlEntry
namespace sr {
struct Base {
    virtual void vf00();
    int reserved, id;
    Base(int);
};
struct DialogueControlEntry : Base {
    unsigned a, b, c, d;
    float delay;
    int index;
    bool active, enabled;
    unsigned e, f, g, h, i, j;
    float duration;
    unsigned k, l, m;
    virtual void vf00();
    DialogueControlEntry(int);
};

// FUNCTION: 008ad0a0
DialogueControlEntry::DialogueControlEntry(int id) : Base(id) {
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    delay = 0.0f;
    index = -1;
    active = false;
    enabled = false;
    e = 0;
    f = 0;
    g = 0;
    h = 0;
    i = 0;
    j = 0;
    duration = 0.0f;
    l = 0;
    k = 0;
    m = 0;
}
}
