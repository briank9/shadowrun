// STATUS: 58.9% Wwise erase family: this/key/iterator registers differ (ours this=esi, orig this=ebx), copy is memmove form
#include <string.h>
#pragma intrinsic(memmove)
struct Val {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int);
};
struct Pair { void* key; Val* val; };
struct Comp { void Fn(void* k); };

template <class T> struct Arr {
    T* first;
    T* last;
    T* cap;
};

struct SE {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    char pad_4[0xa0];
    Arr<Pair> pairs;
    Arr<Comp*> comps;
    int Remove(void* key);
};

// FUNCTION: 009b2590
int SE::Remove(void* key) {
    Comp** c = comps.first;
    Comp** ce = comps.last;
    for (; c != ce; ++c)
        (*c)->Fn(key);
    Pair* p = pairs.first;
    for (; p != pairs.last; ++p)
        if (p->key == key) break;
    if (p != pairs.last) {
        p->val->v10(0);
        Pair* q = pairs.first;
        for (; q != pairs.last; ++q)
            if (q->key == key) break;
        if (q != pairs.last) {
            Pair* end = pairs.last;
            if (q < end - 1) {
                memmove(q, q + 1, (char*)end - (char*)(q + 1));
            }
            pairs.last = end - 1;
        }
        vf2();
    }
    return 1;
}
