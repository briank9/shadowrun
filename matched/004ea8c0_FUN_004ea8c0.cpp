// STATUS: MATCH (stored value is the second param; key lives in the first param slot)
// NAME: TeamRelations_SetByKey
// DOES: [Teams] Sets the entry of a key in the table of team relations.
struct Tab { unsigned* Find(unsigned* key); };
extern Tab* g_tab;   // [0x1279070]

struct Ent {
    unsigned a;      // +0
    void Fn(unsigned* p, unsigned dummy);
};

// FUNCTION: 004ea8c0
void Ent::Fn(unsigned* p, unsigned v) {
    unsigned key = (a << 8) + *p;
    unsigned* r = g_tab->Find(&key);
    *r = v;
}
