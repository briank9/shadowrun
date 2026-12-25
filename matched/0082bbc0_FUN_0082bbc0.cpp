// STATUS: MATCH
// DOES: [Containers] Removes the entry of a sorted tree at which an iterator stands and moves the iterator to the next one; used by sr::Action_Sound::Execute.
// FUNCTION: 0082bbc0
struct H82;
struct Helper82 { unsigned* Find(H82*& r, unsigned v); };
struct H82 { Helper82* helper; unsigned value; };
void __stdcall F82(H82* h) {
    H82* s = h ? h : h;
    unsigned* p = s->helper->Find(h, s->value);
    s->value = *p;
}
