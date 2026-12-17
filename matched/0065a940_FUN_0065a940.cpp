// STATUS: 5.0% guessed list find; the original loop keeps a mask in eax with cmove; not matched
struct Nd3 { char pad0[0x50]; int key; char pad1[0x4]; Nd3* nxt; };
struct Lst3 { char pad0[0x5c]; Nd3* head; Nd3* sentinel; Nd3* Find(int v);  };

// FUNCTION: 0065a940
Nd3* Lst3::Find(int v)
{
    Nd3* r = 0;
    Nd3* n = head;
    if (n != sentinel) {
        do {
            if (n->key == v) r = n;
            n = n->nxt;
        } while (n != sentinel);
    }
    return r;
}
