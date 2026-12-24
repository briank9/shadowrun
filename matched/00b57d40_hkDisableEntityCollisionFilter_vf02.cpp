// STATUS: MATCH
// DOES: [Physics] Adds an entity to the set and listens to it.
// FLAGS: /O2 /Gy /EHs-c-
struct hkBool { char m; hkBool(bool b) : m(b) {} };
struct Entity; struct Listener { virtual void a(); virtual void b(); virtual void on(Entity* e); };
struct Entity { void addListener(Listener* p); };
struct Base { virtual void z(); char pad[0x2c]; };
struct Filter : Base, Listener { hkBool add(Entity* e); virtual void on(Entity* e); };
// FUNCTION: 00b57d40
void Filter::on(Entity* e) {
    if (e) { add(e); e->addListener(this); }
}
