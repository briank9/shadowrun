// STATUS: 14.1% Nine float fields copied in loop, induction pointers and schedule differ
struct Record { float a, b, c, d, e, f, g, h, i; };
struct Object {
    Record records[3];
    void Copy(const Object&);
};

// FUNCTION: 006fb7e0 ?Copy@Object@@QAEXABU1@@Z
void Object::Copy(const Object& other) {
    Record* dest = records;
    const Record* src = other.records;
    for (int n = 3; n; --n, ++dest, ++src) {
        dest->a = src->a;
        dest->b = src->b;
        dest->c = src->c;
        dest->d = src->d;
        dest->e = src->e;
        dest->f = src->f;
        dest->g = src->g;
        dest->h = src->h;
        dest->i = src->i;
    }
}
