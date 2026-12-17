// STATUS: MATCH
// FUNCTION: 0082bbc0
struct H82;
struct Helper82 { unsigned* Find(H82*& r, unsigned v); };
struct H82 { Helper82* helper; unsigned value; };
void __stdcall F82(H82* h) {
    H82* s = h ? h : h;
    unsigned* p = s->helper->Find(h, s->value);
    s->value = *p;
}
