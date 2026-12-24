// STATUS: MATCH
// DOES: [Files] Saves the state of a light: colour, strength, cone and distances.
// NAME: LightState_Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);
};
struct Obj {
    char a[0x30]; char b[0x10];
    int c, d, e, f;
    char g[0xc]; char h[0xc];
    int i, j, k, l;
    char m, n, o, p;
};
// FUNCTION: 0054c420
Stream* Stream_SerializeObjectFields(Stream* s, Obj* o) {
    s->Write(o->a, 0x30);
    s->Write(o->b, 0x10);
    s->Write(&o->c, 4);
    s->Write(&o->d, 4);
    s->Write(&o->e, 4);
    s->Write(&o->f, 4);
    s->Write(o->g, 0xc);
    s->Write(o->h, 0xc);
    s->Write(&o->i, 4);
    s->Write(&o->j, 4);
    s->Write(&o->k, 4);
    s->Write(&o->l, 4);
    s->Write(&o->m, 1);
    s->Write(&o->n, 1);
    s->Write(&o->o, 1);
    s->Write(&o->p, 1);
    int end = -1;
    s->Write(&end, 4);
    return s;
}
